#include<iostream>

using std::cout;
using std::cin;
using std::endl;

double perimeter(double length);
double square( double length);
double cube( double length);

int main() {

   double length=3;
   double perimeter_=perimeter(length);
   double area = square(length);
   double cube_ = cube(length);
   

   cout << "Perimeter:" << perimeter_<<"cm"<< "\n";

   cout << "Area: " << area <<"cm^2"<< "\n";

   cout << "Cube: " << cube_ <<"cm^3"<< "\n";

    return 0;
}

double square( double length){
    double result = length * length;
    return result;
}

double cube(double length){
    double result2 = length * length * length;
    return result2;
}

double perimeter(double length){
    double result3 = length * 4;
    return result3;
}

