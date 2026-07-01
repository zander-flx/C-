#include <iostream>

using std::cout;
using std::endl;
using std::string;

int main(){
    int students = 20;

    students = students + 1;
    students += 1;
    students++;

    cout << students << endl;

    int subjects = 9;

    subjects--;
    subjects -= 1;

    cout << subjects << endl;

    int chairs = 3;

    chairs *= 7;

    cout << chairs << endl;

    int rest = 3;

    rest /= 3; 

    cout << rest << endl;

    int remainder = students % 6;

    cout << remainder << endl;

    int pemdas = students + rest * (chairs / subjects);

    cout << pemdas << endl;

    return 0;
}