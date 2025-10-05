#define _CRT_SECURE_NO_WARRNING
#include "Circle.h"

Circle::Circle(double r, const char* sn):Shape(sn)
{
	m_radius = r;

	
}
Circle::Circle(const Circle& other):Shape(other)
{
	*this = other;
}
//copy constructor
Circle:: ~Circle(){}

double Circle::getRadius() const { return m_radius; }
void Circle::setRadius(double r)
{
	m_radius = r;
}

int Circle::calcArea() const
{
	return (int)(m_radius * m_radius * PI);
}
int Circle::calcPerimeter() const
{
	return (int)(2 * m_radius * PI);
}

Circle operator+(int r, const Circle& other)
{
	Circle c(other);
	c.m_radius += r;
	return c;
}
//returns a new Circle with added radius
const Circle& Circle::operator=(const Circle& other)
{
	if (this != &other)
	{
		Shape::setName(other.getName());
		m_radius = other.m_radius;
		Shape::setCenter(other.m_centerPoint);
	}
	return *this;
}
const Circle& Circle::operator=(const char* name)
{
	Shape::setName(name);
	return *this;
}
//updates only the name of the shape and returns the updated shape


