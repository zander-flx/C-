#include <iostream>

using std::cout;
using std::string;
using std::endl;

int main(){
    //integer (whole number)
    int x; //declaration
    int y;

    x = 5;
    y = 7;

    int sum = x + y;

    cout << x << endl;
    cout << y << endl;
    cout << sum << endl;

    //double (Number with decimal)
    double price;
    int quantitiy;

    price = 10.99;
    quantitiy = 4;

    int wInt = price * quantitiy;
    double wDouble = price * quantitiy;

    cout << endl << price << endl;
    cout << quantitiy << endl;
    cout << wInt << endl;
    cout << wDouble << endl;

    //char (single character)
    char grade = 'A';
    char initial = 'B';

    cout << endl << grade << endl;
    cout << initial << endl; 

    //boolean (true = 1 or false = 0)
    bool verify = 0;
    bool forSale = true;

    cout << endl << verify << endl;
    cout << forSale << endl;

    //string (object that represents a text or a sequence of text)
    string name;
    string address;

    name = "Felix";
    address = "Philippines";

    cout << endl << "Hello " << name << endl;
    cout << "You live in " << address << endl;

    return 0;
}