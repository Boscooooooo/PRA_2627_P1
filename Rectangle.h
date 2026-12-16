#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>
#include <string>
#include "Shape.h"
#include "Point2D.h"

class Rectangle : public Shape {
    private:
        static bool check(Point2D* vertices);

    protected:
        Point2D* vs;       

    public:
        static const int N_vertices = 4;

        Rectangle();
        Rectangle(std::string color, Point2D* vertices);

        Rectangle(const Rectangle &r);
        ~Rectangle();
        Rectangle& operator=(const Rectangle &r);

        Point2D get_vertex(int ind) const;
        Point2D operator[](int ind) const;
        virtual void set_vertices(Point2D* vertices);

        double area() const override;
        double perimeter() const override;
        void translate(double incX, double incY) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Rectangle &r);
};

#endif
