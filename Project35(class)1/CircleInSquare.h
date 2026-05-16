#pragma once
#include <string>
#include <iostream>
#include "Square.h"
#include "Circle.h"
using namespace std;

class CircleInSquare : public Square, public Circle {

public:
	CircleInSquare(double side)
		: Square(side), Circle(side / 2) {
	}

	void Show() {

		cout << "CIRCLE INSIDE SQUARE" << endl;

		ShowSquare();

		cout << endl;

		ShowCircle();
	}
};
