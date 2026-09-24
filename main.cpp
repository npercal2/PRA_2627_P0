#include <iostream>
#include "RoboticArm.h"
using namespace std;

int main(){
	RoboticArm robot;
	
	cout << "Estado inicial del robot: " << endl;
	cout << "X: " << robot.getx() << "cm" << endl;
	cout << "Y: " << robot.gety() << "cm" <<endl;
	cout << "Z: " << robot.getz() << "cm" << endl;
	cout << "Sujeción: " << robot.getsujetando() << "\n"<< endl;
	

	cout << "Movimiento del brazo robótico, sobre el objto."<< endl;
	robot.move(10.0,20.0,30.0);

	cout << "Nuevas coordenadas: "<< endl;
 	cout << "X: " << robot.getx() << "cm" << endl;
        cout << "Y: " << robot.gety() << "cm" << endl;
        cout << "Z: " << robot.getz() << "cm" << "\n" << endl;
	
	cout << "Coger objeto." << endl;
	robot.grab();
	cout << "Sujeción: " << robot.getsujetando() << "\n"<< endl;

        cout << "Movimiento del brazo robótico, sobre la cinta."<< endl;
        robot.move(4.0,8.0,12.0);

        cout << "Nuevas coordenadas: "<< endl;
        cout << "X: " << robot.getx() << "cm" << endl;
        cout << "Y: " << robot.gety() << "cm" << endl;
        cout << "Z: " << robot.getz() << "cm" << "\n" << endl;
	
	cout << "Dejar objeto." << endl;
	robot.release();
	cout << "Sujeción: " << robot.getsujetando() << "\n"<< endl;
	

	return 0;
}
