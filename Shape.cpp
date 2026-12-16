#include "Shape.h"
#include <string>

Shape::Shape() : color("red") {
}

Shape::Shape(std::string color) {
	set_color(color);
}

std::string Shape::get_color() const {
	return color;
}

void Shape::set_color(std::string c) {
	if (c != "red" && c != "blue" && c != "green"){
	       throw std::invalid_argument("Color no valido");
	}
	color = c;	
}
