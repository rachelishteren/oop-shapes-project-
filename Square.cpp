#include "Square.h"
#define _CRT_SECURE_NO_WARRNING
Square::Square(double up, double down, double right, double left, const char* sn):Quad(up,down,right,left,sn)
{

}
//constructor. center point = (0,0), name=sn
Square::~Square(){}

void Square::shiftX(int x)
{
	m_centerPoint.setPoint(m_centerPoint.getX() + x, m_centerPoint.getY());
}
//shifts the center of the square by x (right and left)
void Square::shiftY(int y)
{
	m_centerPoint.setPoint(m_centerPoint.getX(), m_centerPoint.getY() + y);
}
//shifts the center of the square by y (up and down)