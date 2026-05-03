#include "Reservoir.h"

Reservoir::Reservoir() : Reservoir{ new char[1],0,0,0,new char[1] } {};
Reservoir::Reservoir(char* n, double w, double l, double md, char* t) {
	name = new char[strlen(n)+1];
	strcpy_s(name, strlen(n) + 1, n);

	width = w;
	lenght = l;
	maxDepth = md;

	type = new char[strlen(t)+1];
	strcpy_s(type, strlen(t) + 1, t);
}

Reservoir::Reservoir(const char* n) {
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);

	type = new char[1];

	width = 0;
	lenght = 0;
	maxDepth = 0;
}

Reservoir::Reservoir(Reservoir& obj) {
	if (obj.name) {
		name = new char[strlen(obj.name)+1];
		strcpy_s(name, strlen(obj.name) + 1, obj.name);
	}

	if (obj.type) {
		type = new char[strlen(obj.type)+1];
		strcpy_s(type, strlen(obj.type) + 1, obj.type);
	}

	width = obj.width;
	lenght = obj.lenght;
	maxDepth = obj.maxDepth;
}
Reservoir::~Reservoir() {
	delete[] name;
	delete[] type;
}

void Reservoir::setName(const char* n) {
	if (!n)
		return
	delete[] name;
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}
void Reservoir::setWidth(double w) {
	width = w;
}
void Reservoir::setLenght(double l) {
	lenght = l;
}
void Reservoir::setMaxDepth(double md) {
	maxDepth = md;
}
void Reservoir::setType(const char* t) {
	if (!t)
		return
		delete[] type;
	type = new char[strlen(t) + 1];
	strcpy_s(type, strlen(t) + 1, t);
}

const char* Reservoir::getName() {
	return name;
}
double Reservoir::getWidth() {
	return width;
}
double Reservoir::getLenght() {
	return lenght;
}
double Reservoir::getMaxDepth() {
	return maxDepth;
}
const char* Reservoir::getType() {
	return type;
}

double Reservoir::volume() const {
	return width * lenght * maxDepth;
}
double Reservoir::area() const {
	return width * lenght;
}

bool Reservoir::isSameType(const Reservoir& obj) const {
	return strcmp(type, obj.type) == 0;
}
bool Reservoir::isLargerThan(const Reservoir& obj) const {
	if (!isSameType(obj)) 
		return false;
	return area() > obj.area();
}