#pragma once
#include <string>
#include <iostream>
using namespace std;

class Square {
protected:
	double side;

public:

	Square() {
		side = 0;
	}

	Square(double side) {
		this->side = side;
	}

	double SquareArea() {
		return side * side;
	}

	void ShowSquare() {
		cout << "SQUARE" << endl;
		cout << "Side: " << side << endl;
		cout << "Area: " << SquareArea() << endl;
	}
};