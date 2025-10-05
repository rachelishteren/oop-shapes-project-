#include "Quad.h"
#define _CRT_SECURE_NO_WARRNING
Quad::Quad(double up, double down, double right, double left, const char* sn)
	:Shape(sn), m_up(up),m_down(down),m_left(left),m_right(right)
{
	//setQuad(up, down, right, left);
	
}
Quad::Quad(const Quad& other):Shape(other)
{
	//setQuad(other.m_up, other.m_down, other.m_right, other.m_left);
	m_up = other.m_up;
	m_down = other.m_down;
	m_left = other.m_left;
	m_right = other.m_right;
}
Quad::~Quad(){}

int Quad::calcArea() const
{
	return (int)(m_right*m_up);
}
int Quad::calcPerimeter() const
{
	return (int)(m_up + m_down + m_left + m_right);
}
//void Quad::setQuad(double up, double down, double right, double left)
//{
//	m_up = up;
//	m_down = down;
//	m_right = right;
//	m_left = left;
//}