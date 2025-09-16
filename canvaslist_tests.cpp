
#include <gtest/gtest.h>

#include "canvaslist.h"
#include "shape.h"

int numX = 2;
int numY = 3;
int numR_W = 4;
int numH = 5;
CanvasList newList;

//Check to see if all values of all shapes match
TEST(Shape, copyConstructors) {
  Shape newShape = Shape(numX, numY);
  Shape* copiedShape = newShape.copy();

  Circle newCircle = Circle(numX, numY, numR_W);
  Circle* copiedCircle = newCircle.copy();

  Rect newRect = Rect(numX, numY, numR_W, numH);
  Rect* copiedRect = newRect.copy();

  RightTriangle newRightTriangle = RightTriangle(numX, numY, numR_W, numH);
  RightTriangle* copiedRightTriangle = newRightTriangle.copy();
  
  EXPECT_EQ(newShape.getX(), copiedShape->getX());
  EXPECT_EQ(newShape.getY(), copiedShape->getY());

  EXPECT_EQ(newCircle.getX(), copiedCircle->getX());
  EXPECT_EQ(newCircle.getY(), copiedCircle->getY());
  EXPECT_EQ(newCircle.getRadius(), copiedCircle->getRadius());

  EXPECT_EQ(newRect.getX(), copiedRect->getX());
  EXPECT_EQ(newRect.getY(), copiedRect->getY());
  EXPECT_EQ(newRect.getWidth(), copiedRect->getWidth());
  EXPECT_EQ(newRect.getHeight(), copiedRect->getHeight());

  EXPECT_EQ(newRightTriangle.getX(), copiedRightTriangle->getX());
  EXPECT_EQ(newRightTriangle.getY(), copiedRightTriangle->getY());
  EXPECT_EQ(newRightTriangle.getBase(), copiedRightTriangle->getBase());
  EXPECT_EQ(newRightTriangle.getHeight(), copiedRightTriangle->getHeight());

  delete copiedShape;
  delete copiedCircle;
  delete copiedRect;
  delete copiedRightTriangle;
}

//Checks to see if 'get' retruns correct values for all shapes
TEST(Shape, getValues) {
  Shape newShape = Shape(numX, numY);
  Circle newCircle = Circle(numX, numY, numR_W);
  Circle newBasicCircle = Circle(numR_W);
  Rect newRect = Rect(numX, numY, numR_W, numH);
  RightTriangle newRightTriangle = RightTriangle(numX, numY, numR_W, numH);
  
  EXPECT_EQ(newShape.getX(), numX);
  EXPECT_EQ(newShape.getY(), numY);
  
  EXPECT_EQ(newCircle.getX(), numX);
  EXPECT_EQ(newCircle.getY(), numY);
  EXPECT_EQ(newCircle.getRadius(), numR_W);

  EXPECT_EQ(newBasicCircle.getX(), 0);
  EXPECT_EQ(newBasicCircle.getY(), 0);
  EXPECT_EQ(newBasicCircle.getRadius(), numR_W);

  EXPECT_EQ(newRect.getX(), numX);
  EXPECT_EQ(newRect.getY(), numY);
  EXPECT_EQ(newRect.getWidth(), numR_W);
  EXPECT_EQ(newRect.getHeight(), numH);

  EXPECT_EQ(newRightTriangle.getX(), numX);
  EXPECT_EQ(newRightTriangle.getY(), numY);
  EXPECT_EQ(newRightTriangle.getBase(), numR_W);
  EXPECT_EQ(newRightTriangle.getHeight(), numH);
}

//Checks to see if 'set' correctly sets values for all shapes
TEST(Shape, setValues) {
  Shape newShape = Shape(10, 10);
  Circle newCircle = Circle(10, 10, 10);
  Rect newRect = Rect(10, 10, 10, 10);
  RightTriangle newRightTriangle = RightTriangle(10, 10, 10, 10);
  
  newShape.setX(numX);
  newShape.setY(numY);

  newCircle.setX(numX);
  newCircle.setY(numY);
  newCircle.setRadius(numR_W);

  newRect.setX(numX);
  newRect.setY(numY);
  newRect.setWidth(numR_W);
  newRect.setHeight(numH);

  newRightTriangle.setX(numX);
  newRightTriangle.setY(numY);
  newRightTriangle.setBase(numR_W);
  newRightTriangle.setHeight(numH);

  EXPECT_EQ(newShape.getX(), numX);
  EXPECT_EQ(newShape.getY(), numY);
  
  EXPECT_EQ(newCircle.getX(), numX);
  EXPECT_EQ(newCircle.getY(), numY);
  EXPECT_EQ(newCircle.getRadius(), numR_W);

  EXPECT_EQ(newRect.getX(), numX);
  EXPECT_EQ(newRect.getY(), numY);
  EXPECT_EQ(newRect.getWidth(), numR_W);
  EXPECT_EQ(newRect.getHeight(), numH);

  EXPECT_EQ(newRightTriangle.getX(), numX);
  EXPECT_EQ(newRightTriangle.getY(), numY);
  EXPECT_EQ(newRightTriangle.getBase(), numR_W);
  EXPECT_EQ(newRightTriangle.getHeight(), numH);

}

//Checks for correct output with as_string function
TEST(Shape, asString) {
  Shape newShape = Shape(numX, numY);
  string shapeText = newShape.as_string();
  string shapeTextActual = "It's a Shape at x: " +to_string(numX)+", y: "+to_string(numY);

  Circle newCircle = Circle(numX, numY, numR_W);
  string circleText = newCircle.as_string();
  string circleTextActual = "It's a Circle at x: " +to_string(numX)+", y: "+to_string(numY)+", radius: " +to_string(numR_W);

  Rect newRect = Rect(numX, numY, numR_W, numH);
  string rectText = newRect.as_string();
  string rectTextActual = "It's a Rectangle at x: " +to_string(numX)+", y: "+to_string(numY)+ " with width: " +to_string(numR_W)+ " and height: "+to_string(numH);

  RightTriangle newRightTriangle = RightTriangle(numX, numY, numR_W, numH);
  string rightTriangleText = newRightTriangle.as_string();
  string rightTriangleTextActual = "It's a Right Triangle at x: " +to_string(numX)+", y: "+to_string(numY)+ " with base: " +to_string(numR_W)+ " and height: "+to_string(numH);

  EXPECT_EQ(shapeText,shapeTextActual);
  EXPECT_EQ(circleText,circleTextActual);
  EXPECT_EQ(rectText,rectTextActual);
  EXPECT_EQ(rightTriangleText,rightTriangleTextActual);
}

//Tests to see if constructor creates correct standard values
TEST(CanvasList, constructor) {
  EXPECT_EQ(newList.size(), 0); 
  EXPECT_EQ(newList.size(), 0); 
  EXPECT_EQ(newList.front(), nullptr);
}

//Checks to see if copying shapes works as indended
TEST(CnavasList, copyContructor){
  Shape* newShape = new Shape(numX, numY);
  Circle* newCircle = new Circle(numX, numY, numR_W);
  Rect* newRect = new Rect(numX, numY, numR_W, numH);
  RightTriangle* newRightTriangle = new RightTriangle(numX, numY, numR_W, numH);

  newList.push_back(newShape);
  newList.push_back(newCircle);
  newList.push_back(newRect);
  newList.push_back(newRightTriangle);

  CanvasList copiedList = newList;

  EXPECT_EQ(copiedList.size(), newList.size()); 
  EXPECT_NE(copiedList.front(), nullptr); 
  EXPECT_NE(newList.front(), nullptr); 
  EXPECT_EQ(copiedList.front()->value->getX(), newList.front()->value->getX());
  EXPECT_EQ(copiedList.front()->value->getY(), newList.front()->value->getY());
}


//Checks to see if assigning shapes works as indended, 
//  and checks to make sure memeory address of assignment is different
TEST(CanvasList, assignmentOperator) {
  CanvasList copiedList;
  copiedList.push_back(new Shape(7, 8)); 
  copiedList.push_back(new Circle(7, 8, 9)); 
  
  newList = copiedList; 
  
  ASSERT_EQ(copiedList.size(), newList.size());

  auto *origNode = newList.front();
  auto *copyNode = copiedList.front();
  for (int i = 0; i < copiedList.size(); i++) {
      //All Values should be same
      EXPECT_EQ(origNode->value->getX(), copyNode->value->getX());
      EXPECT_EQ(origNode->value->getY(), copyNode->value->getY());

      //Make sure memory isn't same
      EXPECT_NE(origNode->value, copyNode->value); 

      origNode = origNode->next;
      copyNode = copyNode->next;
  } 
}

//Checks to see if clear function works properly
TEST(CanvasList, clearCheck){
  CanvasList clearingList;
  clearingList.push_back(new Shape(numX, numY));
  clearingList.push_back(new Circle(numX, numY, numR_W));

  clearingList.clear();

  EXPECT_EQ(clearingList.size(), 0);
  EXPECT_EQ(clearingList.front(), nullptr);
}

//Checks to see if inserting after an index in list works properly
TEST(CanvasList, InsertAfter) {
    CanvasList insertingList;
    
    insertingList.push_back(new Shape(numX, numY));
    insertingList.push_back(new Shape(numX+1, numY+1));
    insertingList.push_back(new Shape(numX+2, numY+2)); 

    Shape* addingShape = new Shape(numX + 3, numY + 3);
    insertingList.insert_after(0, addingShape); 

    EXPECT_EQ(insertingList.size(), 4); // List should now have 4 elements
    
    Shape* checking = insertingList.shape_at(1);
    EXPECT_EQ(checking->getX(), numX + 3);
    EXPECT_EQ(checking->getY(), numY + 3);
}

//Checks push_back and push_front
TEST(CanvasList, pushes){
  CanvasList pushingList;
  pushingList.push_back(new Shape(numX, numY));
  pushingList.push_front(new Shape((numX+2), (numY+2)));
  pushingList.push_back(new Shape((numX+3), (numY+3)));

  EXPECT_EQ(pushingList.size(), 3);
  Shape* checking = pushingList.front()->next->next->value;
  Shape* expected = new Shape((numX+3), (numY+3));
  EXPECT_EQ(checking->getX(), expected->getX());
  EXPECT_EQ(checking->getY(), expected->getY());
}

//Checks to see if remove_after works
TEST(CanvasList, removeAfter){
  CanvasList removingList;
  
  removingList.push_back(new Shape(numX+1, numY+1));
  removingList.push_back(new Shape(numX+2, numY+2));
  removingList.push_back(new Shape(numX+3, numY+3));
  
  removingList.remove_at(1);

  EXPECT_EQ(removingList.size(), 2);

  Shape* checking = removingList.shape_at(1);
  Shape* expected = new Shape((numX+3), (numY+3));
  EXPECT_EQ(checking->getX(), expected->getX());
  EXPECT_EQ(checking->getY(), expected->getY());
}

//Checks to see if remove_every_other works
TEST(CanvasList, removeEveryOther){
  CanvasList removeEveryOther;
  
  removeEveryOther.push_back(new Shape(numX+1, numY+1));
  removeEveryOther.push_back(new Shape(numX+2, numY+2)); //To be removed
  removeEveryOther.push_back(new Shape(numX+3, numY+3));
  removeEveryOther.push_back(new Shape(numX+4, numY+4)); //To be removed
  
  removeEveryOther.remove_every_other();

  EXPECT_EQ(removeEveryOther.size(), 2);
  Shape* checking = removeEveryOther.shape_at(1);
  Shape* expected = new Shape((numX+3), (numY+3));

  EXPECT_EQ(checking->getX(), expected->getX());
  EXPECT_EQ(checking->getY(), expected->getY());
}

//Checks pop_back and pop_front
TEST(CanvasList, popCheck){
  CanvasList poppingList;
  poppingList.push_back(new Shape(numX+1, numY+1)); 
  poppingList.push_back(new Shape(numX+2, numY+2)); 
  poppingList.push_back(new Shape(numX+3, numY+3)); 

  Shape* expectedFront = (new Shape(numX+1, numY+1)); 
  Shape* expectedBack = (new Shape(numX+3, numY+3)); 

  Shape* checkFront = poppingList.pop_front();
  Shape* checkBack = poppingList.pop_back();

  EXPECT_EQ(poppingList.size(), 1);
  EXPECT_EQ(checkFront->getX(), expectedFront->getX());
  EXPECT_EQ(checkFront->getY(), expectedFront->getY());
  EXPECT_EQ(checkBack->getX(), expectedBack->getX());
  EXPECT_EQ(checkBack->getY(), expectedBack->getY());
}

//Checks to see if empty() return true only when list is empty
TEST(CanvasList, emptyCheck){
  CanvasList nonEmptyList;
  CanvasList emptyList;
  nonEmptyList.push_back(new Shape(numX+1, numY+1)); 

  EXPECT_TRUE(emptyList.empty());
  EXPECT_FALSE(nonEmptyList.empty());
}

//Checks to see if list_size is accurate
TEST(CanvasList, sizeCheck){
  CanvasList SizeThreeList;
  SizeThreeList.push_back(new Shape(numX+1, numY+1)); 
  SizeThreeList.push_back(new Shape(numX+2, numY+2)); 
  SizeThreeList.push_back(new Shape(numX+3, numY+3)); 

  int foundSize = SizeThreeList.size();
  EXPECT_EQ(foundSize, 3);
}

//Checks to see if find() works
TEST(CanvasList, findShape){
  CanvasList findAtTwo;
  findAtTwo.push_back(new Shape(numX, numY)); 
  findAtTwo.push_back(new Shape(numX+1, numY+1)); 
  findAtTwo.push_back(new Shape(10, 10)); 
  findAtTwo.push_back(new Shape(numX+3, numY+3)); 

  int found = findAtTwo.find(10, 10);
  EXPECT_EQ(found, 2);
}

//Checks to seeif shape_at works
TEST(CanvasList, shapeAt){
  CanvasList shapeAtList;
  shapeAtList.push_back(new Shape(numX, numY)); 
  shapeAtList.push_back(new Shape(numX+1, numY+1)); 
  shapeAtList.push_back(new Shape(10, 11)); 
  shapeAtList.push_back(new Shape(numX+3, numY+3)); 
  
  Shape* checkingShape = shapeAtList.shape_at(2);
  EXPECT_EQ(checkingShape->getX(), 10);
  EXPECT_EQ(checkingShape->getY(), 11);
}
