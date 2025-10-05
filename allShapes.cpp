#define _CRT_SECURE_NO_WARRNING
#include "allShapes.h"
#include"Circle.h"
#include "Quad.h"
#include "Square.h"


allShapes::allShapes()
{
	m_size = 0;
	m_arr = nullptr;
}
allShapes::allShapes(const allShapes& other)
{
	m_size = other.m_size;
	m_arr = new Shape *[m_size];
	for (int i = 0; i < m_size; i++)
	{
		if (typeid(*other.m_arr[i]) == typeid(Circle))
		{
			Circle* C = dynamic_cast<Circle*>(other.m_arr[i]);
			m_arr[i] = C;
		}
		if (typeid(*other.m_arr[i]) == typeid(Quad))
		{
			Quad* Q = dynamic_cast<Quad*>(other.m_arr[i]);
			m_arr[i] = Q;
		}
		if (typeid(*other.m_arr[i]) == typeid(Square))
		{
			Square* S = dynamic_cast<Square*>(other.m_arr[i]);
			m_arr[i] = S;
		}
	}
}

allShapes::~allShapes()
{
	//for (int i = 0; i < m_size;i++)
	//{
	//	delete m_arr[i];
	//}
	//delete[] m_arr;
}

int allShapes::getSize() const { return m_size; }

void allShapes::addShape(Shape* newShape)
{
	Shape** tmp = new Shape * [m_size + 1];
	for (int i = 0; i < m_size;i++)
	{
		tmp[i] = m_arr[i];
	}

	if (typeid(*newShape) == typeid(Circle))
	{
		Circle* C = dynamic_cast<Circle*>(newShape);
		tmp[m_size] = C;
	}
	if (typeid(*newShape) == typeid(Quad))
	{
		Quad* Q = dynamic_cast<Quad*>(newShape);
		tmp[m_size] = Q;
	}
	if (typeid(*newShape) == typeid(Square))
	{
		Square* S = dynamic_cast<Square*>(newShape);
		tmp[m_size] = S;
	}
	m_size++;
	delete[] m_arr;
	m_arr = tmp;

}
int allShapes::totalArea() const
{
	int sum = 0;
	for (int i = 0;i < m_size;i++)
	{
		sum += m_arr[i]->calcArea();
	}
	return sum;
}
int allShapes::totalPerimeter() const
{
	int sum = 0;
	for (int i = 0; i < m_size;i++)
	{
		sum += m_arr[i]->calcPerimeter();
	}
	return sum;
}
int allShapes::totalCircleArea() const
{
	int sum = 0;
	for (int i = 0;i < m_size;i++)
	{
		if (typeid(*m_arr[i]) == typeid(Circle))
		{
			sum += m_arr[i]->calcArea();
		}
	}
	return sum;
}
int allShapes::totalSquarePerimeter() const
{
	int sum = 0;
	for (int i = 0;i < m_size;i++)
	{
		if (typeid(*m_arr[i]) == typeid(Square))
		{
			sum += m_arr[i]->calcPerimeter();
		}
	}
	return sum;
}

const allShapes& allShapes::operator+=(Shape* newS)
{
	addShape(newS);
	return *this;
}
allShapes::operator int() const
{
	return m_size;
}

Shape* allShapes::operator[](int ind) const
{
	return m_arr[ind];
}
allShapes allShapes::operator+(const allShapes& other) const
{
	allShapes res = *this;
	for (int i=0; i<other.m_size;i++)
	{
		res += other.m_arr[i];
	}
	return res;
}
void allShapes::removeShape(int index)
{
	delete m_arr[index];
	for (int i = index;i < m_size - 1;i++)
	{
		m_arr[i] = m_arr[i + 1];
	}
	m_arr[m_size-1] = nullptr;
	m_size--;
}
