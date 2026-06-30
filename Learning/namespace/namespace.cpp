#include <iostream>

using std::cout;
using std::string;
using std::endl;

//namespace provides solution for naming conflicts. Eac entity needs a unique name.
namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
}

int main(){
    //remove the double slash below to see what happens
    //int x = 0;

    using namespace second; //implying that i'll use the first namespace, therefore making x = 1 by default.

    cout << first::x  << endl;

    cout << x << endl;
    cout << x << endl;
    cout << x << endl;

    return 0;
}