#include <iostream>
#include <stdexcept>
#include "Rectangle.h"
#include "Circle.h"
#include "Triangle.h"
#include "compareShapes.h"

int main()
{
    try {
        std::cout << "[Rectangle]: rect1" << std::endl;
        std::unique_ptr<Shape<double>> rect1 = std::make_unique<Rectangle<double>>(10.5, 20.5);

        std::cout << "  Area: " << rect1->calculateArea() << std::endl;
        std::cout << "  Perimeter: " << rect1->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Rectangle]: rect2" << std::endl;
        std::unique_ptr<Shape<double>> rect2 = std::make_unique<Rectangle<double>>(8.5, 20.5);

        std::cout << "  Area: " << rect2->calculateArea() << std::endl;
        std::cout << "  Perimeter: " << rect2->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Rectangle]: rect3" << std::endl;
        std::unique_ptr<Shape<double>> rect3 = std::make_unique<Rectangle<double>>(8.5, 20.5);

        std::cout << "  Area: " << rect3->calculateArea() << std::endl;
        std::cout << "  Perimeter: " << rect3->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Circle]: circle1" << std::endl;
        std::unique_ptr<Shape<int>> circle1 = std::make_unique<Circle<int>>(10);

        std::cout << "  Area: " << circle1->calculateArea() << std::endl;
        std::cout << "  Circumference: " << circle1->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Circle]: circle2" << std::endl;
        Circle circle2(8.5);

        std::cout << "  Area: " << circle2.calculateArea() << std::endl;
        std::cout << "  Circumference: " << circle2.calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Circle]: circle3" << std::endl;
        std::unique_ptr<Shape<int>> circle3 = std::make_unique<Circle<int>>(10);

        std::cout << "  Area: " << circle3->calculateArea() << std::endl;
        std::cout << "  Circumference: " << circle3->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Triangle]: triangle1" << std::endl;
        Triangle triangle1(8, 10, 12, TriangleType::Scalene);

        std::cout << "  Area: " << triangle1.calculateArea() << std::endl;
        std::cout << "  Perimeter: " << triangle1.calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Triangle]: triangle2" << std::endl;
        std::unique_ptr<Shape<double>> triangle2 = std::make_unique<Triangle<double>>(10.5, 10.5, 12.0, TriangleType::Isosceles);

        std::cout << "  Area: " << triangle2->calculateArea() << std::endl;
        std::cout << "  Perimeter: " << triangle2->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << "[Triangle]: triangle3" << std::endl;
        std::unique_ptr<Shape<double>> triangle3 = std::make_unique<Triangle<double>>(8.6, 8.6, 8.6, TriangleType::Equilateral);

        std::cout << "  Area: " << triangle3->calculateArea() << std::endl;
        std::cout << "  Perimeter: " << triangle3->calculatePerimeter() << std::endl;

        std::cout << std::endl;

        std::cout << (compareShapes(circle1, circle3) ? "TRUE" : "FALSE") << std::endl;
        std::cout << (compareShapes(rect1, rect2) ? "TRUE" : "FALSE") << std::endl;
        std::cout << (compareShapes(rect2, rect3) ? "TRUE" : "FALSE") << std::endl;
        std::cout << (compareShapes(triangle2, triangle3) ? "TRUE" : "FALSE") << std::endl;

        std::cout << (compareShapes(rect1, triangle3) ? "TRUE" : "FALSE") << std::endl;
        std::cout << (compareShapes(triangle2, rect2) ? "TRUE" : "FALSE") << std::endl;
    }
    catch (const std::invalid_argument& err) {
        std::cout << err.what() << std::endl;
    }
}