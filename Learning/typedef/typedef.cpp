#include <iostream>
#include <vector>

using std::cout;
using std::endl;
using std::vector;
using std::pair;
using std::string;

//typedef is used to create an alias for another data type
typedef string text_t;
typedef int number_td;
// typedef vector<pair<string, int>> pairlist_t;


//now recommended to use "using" keyword because it works better w/ templates.

using double_us = double;

int main(){
    // pairlist_t pairlist;

    text_t text = "Hello World";
    number_td number = 30;
    double_us price = 40.99;

    cout << text <<endl;
    cout << number << endl;
    cout << price << endl;

    return 0;
}