#include <iostream>

using namespace std;
using std::endl;

int main(){
    //const (fixed value of a variable)
    const double pi = 3.14159; //or capitalize the variable
    double radius = 25;

    //remove comment below and it will throw an error

    //pi = 3.14149;
    
    double circumference = 2 * pi * radius;

    cout << circumference << " sq, units" << endl;

    return 0;    
}