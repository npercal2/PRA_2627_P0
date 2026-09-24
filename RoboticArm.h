#include <iostream>

class RoboticArm{
	private:
		double x;
		double y;
		double z;
		bool sujetando;
	
	public:
		RoboticArm();

		double getx() const;
		double gety() const;
		double getz() const;
		bool getsujetando() const;

		void grab();
		void release();
		void move(double x, double y, double z);
};
