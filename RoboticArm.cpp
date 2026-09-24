#include <iostream>
#include "RoboticArm.h"
using namespace std;

RoboticArm::RoboticArm(){
	x = 0.0;
	y = 0.0;
	z = 0.0;
	sujetando = false;
}

double RoboticArm::getx() const{
	return x;
}

double RoboticArm::gety() const{
	return y;
}

double RoboticArm::getz() const{
	return z;
}

bool RoboticArm::getsujetando() const{
	return sujetando;
}

void RoboticArm::grab(){
	sujetando = true;
}

void RoboticArm::release(){
	sujetando = false;
}

void RoboticArm::move(double x, double y, double z){
	this->x = x;
	this->y = y;
	this->z = z;
}
