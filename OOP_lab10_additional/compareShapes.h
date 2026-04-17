#pragma once
#include <memory>
#include "Rectangle.h"
#include "Triangle.h"

template <typename T>
bool compareShapes(const std::unique_ptr<Shape<T>>& s1, const std::unique_ptr<Shape<T>>& s2) {
    return s1->calculateArea() == s2->calculateArea();
}

// Не зрозумів, яким саме чином тут треба робити повну спеціалізацію саме під інший, похідний тип, тому перевантаження.
template <typename T>
bool compareShapes(const std::unique_ptr<Rectangle<T>>& r1, const std::unique_ptr<Rectangle<T>>& r2) {
    return (r1->getWidth() * r1->getHeight()) == (r2->getWidth() * r2->getHeight());
}

// Не зрозумів, яким саме чином тут треба робити повну спеціалізацію саме під інший, похідний тип, тому перевантаження.
template <typename T>
bool compareShapes(const std::unique_ptr<Triangle<T>>& t1, const std::unique_ptr<Triangle<T>>& t2) {
    return t1->calculatePerimeter() == t2->calculatePerimeter();
}

//Тут намагався зробити через додатковий placeholder-тип, але виходить дуже сумнівно

//template <typename T, typename N = Shape<T>*>
//bool compareShapes(const N s1, const N s2) {
//    return s1->calculateArea() > s2->calculateArea();
//}
//
//template <typename T, typename N = Rectangle<T>*>
//bool compareShapes(const N s1, const N s2) {
//    return s1->calculateArea() > s2->calculateArea();
//}