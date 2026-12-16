#include <ostream>
#include <cmath>
#include "Point2D.h"

Point2D::Point2D(double x, double y) {
	this->x = x;
	this->y = y;
}

double Point2D::distance(const Point2D &a, const Point2D &b) {
	int dx = a.x - b.x;
	int dy = a.y - b.y;
	return sqrt(pow(dx,2)+pow(dy,2));
	
}

bool Point2D::operator==(const Point2D &other) {
	return x == other.x && y == other.y;
}

bool Point2D::operator!=(const Point2D &other) {
	return !(*this == other);
}

std::ostream& operator<<(std::ostream &out, const Point2D &p) {
	out << "(" << p.x << "," << p.y << ")";
	return out;
}
