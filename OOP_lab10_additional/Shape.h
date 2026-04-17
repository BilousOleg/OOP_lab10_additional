#pragma once
// Вирішив і об'явлення і реалізацію одночасно, без розбиття писати в .h, бо маю справу з шаблонами, які важко розносяться по файлах

template <typename T>
class Shape {
	public:
	virtual ~Shape() = default;
	virtual T calculateArea() const = 0;
	virtual T calculatePerimeter() const = 0;
};