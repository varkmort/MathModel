#include "Point.hpp"

namespace MathCore {

	bool Point2D::operator==(const Point2D& lso) const
	{
		return ::abs(x_) - ::abs(lso.x_) < precision
			&& ::abs(y_) - ::abs(lso.y_) < precision;
	}


	std::ostream& operator<<(std::ostream& out, const Point2D& obj)
	{
		return out << '(' << obj.x_ << ',' << obj.y_ << ')';
	}

	std::istream& operator>>(std::istream& in, Point2D& obj){
		char char_tmp{};
		
		in >> char_tmp;

		if (char_tmp != '(') {
			throw std::runtime_error("wrong point format");
		}

		std::string buffer;
		std::getline(in, buffer, ',');
		obj.x_ = std::stod(buffer);

		if (',' == in.peek()) {
			in >> char_tmp;
		}

		std::getline(in, buffer, ')');
		obj.y_ = std::stod(buffer);
		if (')' == in.peek()) {
			in >> char_tmp;
		}
		return in;
	}

	double Distance(const Point2D& fst, const Point2D& snd)
	{
		return ::sqrt(::pow(snd.x_-fst.x_,2)+::pow(snd.y_-fst.y_,2));
	}

}