#pragma once

#ifndef VECTOR2D_HPP
#define VECTOR2D_HPP

#include <cmath>
#include <string>
#include <iostream>

#include "Point.hpp"

namespace MathCore {

	class Vector2D {
	public:
		Vector2D() = default;
		Vector2D(double x, double y):x_(x),y_(y){}

		//конструктор от двух точек
		Vector2D(const Point2D& begin, const Point2D& end);

		//Вектора сравниваемые по модулю и требуются все опрераторы сранения
		//Остальный можно реализовать переиспользуя == и <
		bool operator==(const Vector2D& lso)const;
		bool operator<(const Vector2D& lso)const;

		// перемещение ветора провоцирует изменение обоих координат?
		void MoveX(double delta);
		void MoveY(double delta);

		void SetX(double new_x) { x_ = new_x; }
		void SetY(double new_y) { y_ = new_y; }
		// проверка на то что точка та же самая а не просто в том же месте
		bool IsSame(const Vector2D& other) { return this == &other; }

		// модуль вектора считается как расстояние от точки (0,0) 
		// системы координат
		double Abs()const;

	private:
		double x_;
		double y_;
	};

}

#endif