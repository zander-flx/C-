#include <iostream>

using std::cout, std::cin;
using std::endl;
using std::string;
using std::getline, std::ws;

int main(){
    string username;
    string fullName;
    int age;

    cout << "What's your Username?" << endl;

    cin >> username;

    cout << "What  is your full name?" << endl;

    getline(cin >> ws, fullName); //to accept texts with spaces

    cout << "How old are you" << endl;

    cin >> age;

    cout << "Hello " << fullName << ". You are " << age << " years old. " << "Your username is " << username << "." << endl;

    return 0;
}
