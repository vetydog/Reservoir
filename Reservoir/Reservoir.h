#pragma once
#include <iostream>

class Reservoir
{
	char* name;
	double width;
	double lenght;
	double maxDepth;
	char* type;
public:
	Reservoir();
	Reservoir(char* n, double w, double l, double md, char* t);
	explicit Reservoir(const char* n);
	Reservoir(Reservoir& obj);
	~Reservoir();

	void setName(const char* n);
	void setWidth(double w);
	void setLenght(double l);
	void setMaxDepth(double md);
	void setType(const char* t);

	const char* getName();
	double getWidth();
	double getLenght();
	double getMaxDepth();
	const char* getType();

	double volume() const;
	double area() const;

	bool isSameType(const Reservoir& obj) const;
	bool isLargerThan(const Reservoir& obj) const;

};

