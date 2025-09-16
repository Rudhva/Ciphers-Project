#include "shape.h"

#include <string>

using namespace std;

Shape::Shape() {
    x = 0;
    y = 0;
}

Shape::Shape(int x, int y) {
    this-> x = x;
    this -> y = y;
}

Shape::~Shape() {

}

Shape* Shape::copy() {
    Shape* newShape = new Shape(x,y);
    return newShape;
}

int Shape::getX() const {
    return x;
}

int Shape::getY() const {
    return y;
}

void Shape::setX(int x) {
    this-> x = x;
}

void Shape::setY(int y) {
    this-> y = y;
}

string Shape::as_string() const {
    return "It's a Shape at x: " +to_string(x)+", y: "+to_string(y);
}


//CIRCLE


Circle::Circle() {
    x = 0;
    y = 0;
    radius = 0;
}

Circle::Circle(int r) {
    x = 0;
    y = 0;
    this -> radius = r;
}

Circle::Circle(int x, int y, int r) {
    this-> x = x;
    this -> y = y;
    this -> radius = r;
}

Circle::~Circle() {
}

Circle* Circle::copy() {
    Circle* newCircle = new Circle(x, y, radius);
    return newCircle;
}

int Circle::getRadius() const{
    return radius;
}

void Circle::setRadius(int r){
    this -> radius = r;
}


string Circle::as_string() const {
    return "It's a Circle at x: " +to_string(x)+", y: "+to_string(y)+", radius: " +to_string(radius);
}


//Rect

Rect::Rect() {
    width = 0;
    height = 0;
    x = 0;
    y = 0;
}

Rect::Rect(int x, int y) {
    this-> width = x;
    this -> height = y;
}

Rect::Rect(int x, int y, int w, int h) {
    this -> x = x;
    this -> y = y;
    this-> width = w;
    this -> height = h;
}

Rect::~Rect() {
}

Rect* Rect::copy() {
    Rect* newRect = new Rect(x,y, width, height);
    return newRect;
}

int Rect::getWidth() const {
    return width;
}

int Rect::getHeight() const {
    return height;
}

void Rect::setWidth(int x) {
    this-> width = x;
}

void Rect::setHeight(int y) {
    this-> height = y;
}

string Rect::as_string() const {
    return "It's a Rectangle at x: " +to_string(x)+", y: "+to_string(y)+ " with width: " +to_string(width)+ " and height: "+to_string(height);
}


//RIGHT TRIANGLE


RightTriangle::RightTriangle() {
    base = 0;
    height = 0;
    x = 0;
    y = 0;
}

RightTriangle::RightTriangle(int x, int y) {
    this-> base = x;
    this -> height = y;
}

RightTriangle::RightTriangle(int x, int y, int b, int h) {
    this -> x = x;
    this -> y = y;
    this-> base = b;
    this -> height = h;
}

RightTriangle::~RightTriangle() {
}

RightTriangle* RightTriangle::copy() {
    RightTriangle* newRect = new RightTriangle(x,y, base, height);
    return newRect;
}

int RightTriangle::getBase() const {
    return base;
}

int RightTriangle::getHeight() const {
    return height;
}

void RightTriangle::setBase(int x) {
    this-> base = x;
}

void RightTriangle::setHeight(int y) {
    this-> height = y;
}

string RightTriangle::as_string() const {
    return "It's a Right Triangle at x: " +to_string(x)+", y: "+to_string(y)+ " with base: " +to_string(base)+ " and height: "+to_string(height);
}