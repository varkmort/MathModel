#pragma once

#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>
#include <cmath>
#include <string>


namespace MathCore {

	double precision = 0.000001;

	class Point2D {
	public:
		Point2D() = default;
		Point2D(double x,double y):x_(x),y_(y){}

		bool operator==(const Point2D& lso)const;

		void MoveX(double delta) { x_ += delta; }
		void MoveY(double delta) { y_ += delta; }
		void SetX(double new_x) { x_ = new_x; }
		void SetY(double new_y) { y_ = new_y; }
		// проверка на то что точка та же самая а не просто в том же месте
		bool IsSame(const Point2D& other) { return this == &other; }
		
		// ввод вывод в поток(операторы << >>)
		friend std::ostream& operator<<(std::ostream& out, const Point2D& obj);
		friend std::istream& operator>>(std::istream& in, Point2D& obj);

		friend double Distance(const Point2D& fst, const Point2D& snd);

	private:
		double x_;
		double y_;
	};

	
}


#endif // !POINT_HPP
