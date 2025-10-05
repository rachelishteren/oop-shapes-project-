#define _CRT_SECURE_NO_WARRNING
#include"Point.h"


int Point::getX() const { return m_x; }										//returns the x
int Point::getY() const { return m_y; }


Point:: Point(int x, int y)
{
	m_x = x;
	m_y = y;
}
Point::Point(const Point& other)
{
	m_x = other.m_x;
	m_y = other.m_y;
}
Point::~Point(){}

void Point::setX(int x)
{ 
	m_x = x;
}
void Point::setY(int y) { m_y = y; }
void Point::setPoint(int x, int y)
{
	setX(x);
	setY(y);
}
void Point::setPoint(const Point& other)
{
	setX(other.m_x);
	setY(other.m_y);
}

bool Point::operator==(const Point& other) const
{
	if (m_x == other.m_x && m_y == other.m_y)
		return true;
	else
		return false;
}
bool Point::operator!=(const Point& other) const
{
	if (m_x != other.m_x || m_y != other.m_y)
		return true;
	else
		return false;
}
Point Point::operator+(int num) const
{
	Point p(m_x + num, m_y + num);
	return p;
}
const Point& Point::operator+=(int num)
{
	m_x += num;
	m_y += num;
	return *this;
}
Point::operator int() const
{
	return m_x + m_y;
}
Point Point::operator+(const Point& other) const
{
	Point p(m_x + other.m_x, m_y + other.m_y);
	return p;
}
Point Point::operator++(int)
{
	Point tmp(*this);
	m_x++;
	m_y++;
	return tmp;
}
const Point& Point::operator++()
{
	m_x++;
	m_y++;
	return *this;
}

Point operator*(int num, const Point& other)
{
	Point* p = new Point(other.m_x * num, other.m_y * num);
	return *p;
}