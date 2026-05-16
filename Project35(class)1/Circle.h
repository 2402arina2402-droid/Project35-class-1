#pragma once
#include <string>
#include <iostream>
using namespace std;

class Circle {
protected:
	double radius;

public:

	Circle() {
		radius = 0;
	}

	Circle(double radius) {
		this->radius = radius;
	}

	double CircleArea() {
		return 3.14 * radius * radius;
	}

	void ShowCircle() {
		cout << "CIRCLE" << endl;
		cout << "Radius: " << radius << endl;
		cout << "Area: " << CircleArea() << endl;
	}
};