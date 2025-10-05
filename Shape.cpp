#define _CRT_SECURE_NO_WARRNING
#include "Shape.h"

int	Shape::s_totalNumOfShapes=0;


Shape::Shape(const char* sn)
{
	s_totalNumOfShapes++;
	m_shapeName = new char[strlen(sn)];
	strcpy(m_shapeName, sn);
}

Shape::Shape(const Shape& other)
{
	*this = other;
	s_totalNumOfShapes++;
}
//copy constructor of shape
Shape:: ~Shape()
{
	
	//delete[] m_shapeName;
	s_totalNumOfShapes--;
}

void Shape::setName(const char* name)
{
	//delete[] m_shapeName;
	m_shapeName = new char[strlen(name)];
	strcpy(m_shapeName, name);
}
void Shape::setCenter(const Point& p)
{
	m_centerPoint.setPoint(p.getX(), p.getY());
}
const char* Shape::getName() const { return m_shapeName; }						//returns the shape's name
Point Shape::getCenter() const { return m_centerPoint; }

void Shape::setShape(const char* sn, const Point& other)
{
	setName(sn);
	setCenter(other);
}
int Shape::numOfShapes()
{
	return s_totalNumOfShapes;
}
//returnS the total number of shapes
const Shape& Shape::operator=(const Shape& other)
{
	if (this != &other)
	{
		setName(other.m_shapeName);
		s_totalNumOfShapes = other.s_totalNumOfShapes;
		m_centerPoint.setPoint(other.m_centerPoint.getX(), other.m_centerPoint.getY());
	}
	return *this;
}