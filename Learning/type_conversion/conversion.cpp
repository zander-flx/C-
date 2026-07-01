#include <iostream>

using std::cout;
using std::endl;
using std::string;

int main(){
    //implicit (automatic)
    int pi = 3.14;

    cout << pi <<endl; //output is 3 because pi is an integer.

    double n = 9.765;

    //Explicit (Proceed value with new data type)
    //I converted n into integer and assigned it to x.

    double x = (int) n;

    cout << x << endl; //output is 9

    return 0;
}