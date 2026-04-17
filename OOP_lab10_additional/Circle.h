#pragma once
#include <stdexcept>
#include <numbers>
#include "Shape.h"

template <typename T>
class Circle : public Shape<T> {
private:
	T radius;
public:
	Circle(const T& r) {
		if (r <= 0) {
			throw std::invalid_argument("Invalid radius length");
		}
		this->radius = r;
	}

	T calculateArea() const override{
		return std::numbers::pi * this->radius * this->radius;
	}

	T calculatePerimeter() const override {
		return 2 * std::numbers::pi * this->radius;
	}

	T getRadius() const {
		return this->radius;
	}
};