#pragma once
#include <stdexcept>
#include "Shape.h"

enum class TriangleType {
	Equilateral, 
	Isosceles,
	Scalene
};

template <typename T>
class Triangle : public Shape<T> {
private:
	TriangleType type;
	T sideA;
	T sideB;
	T sideC;
public:
	Triangle(const T& A, const T& B, const T& C, TriangleType t) {
		validateSides(A, B, C);
		this->sideA = A;
		this->sideB = B;
		this->sideC = C;
		validateTriangle(t);
		this->type = t;
	}

	void validateSides(const T& A, const T& B, const T& C) {
		if (A <= 0 || B <= 0 || C <= 0 || !(A + B > C && A + C > B && B + C > A)) {
			throw std::invalid_argument("Invalid triangle sides");
		}
	}

	void validateTriangle(TriangleType& t) const {
		switch (t) {
		case TriangleType::Equilateral:
			if (!(this->sideA == this->sideB && this->sideB == this->sideC)) {
				throw std::invalid_argument("Triangle is non-equilateral");
			}
			break;
		case TriangleType::Isosceles:
			if (!(this->sideA == this->sideB || this->sideA == this->sideC || this->sideB == this->sideC)) {
				throw std::invalid_argument("Triangle is non-Isosceles");
			}
			break;
		case TriangleType::Scalene:
			if (this->sideA == this->sideB || this->sideB == this->sideC || this->sideA == this->sideC) {
				throw std::invalid_argument("Triangle is non-scalene");
			}
			break;
		default:
			throw std::invalid_argument("No matches found");
		}
	}

	T calculateArea() const override {
		T halfP = this->calculatePerimeter() / 2;
		return sqrt(halfP * (halfP - this->sideA) * (halfP - this->sideB) * (halfP - this->sideC));
	}

	T calculatePerimeter() const override {
		return this->sideA + this->sideB + this->sideC;
	}
};