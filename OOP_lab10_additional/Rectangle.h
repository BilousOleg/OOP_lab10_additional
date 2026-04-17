#pragma once
#include <stdexcept>
#include "Shape.h"

template <typename T>
class Rectangle : public Shape<T> {
private:
	T width;
	T height;
public:
	Rectangle(const T& w, const T& h) {
		if (w <= 0 || h <= 0) {
			throw std::invalid_argument("Invalid rectangle dimensions");
		}
		this->width = w;
		this->height = h;
	}

	T calculateArea() const override {
		return this->width * this->height;
	}

	T calculatePerimeter() const override {
		return 2 * (this->width + this->height);
	}

	T getWidth() const {
		return this->width;
	}

	T getHeight() const {
		return this->height;
	}
};