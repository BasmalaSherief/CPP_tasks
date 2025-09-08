#include <iostream>

using namespace std;

int main()
{
    int x;
    cout << "Enter a number: " << endl;
    cin >> x;
    if(x < 20 and x > 5) {cout << "yes" << endl;}
    else if(x > 20 or x < 30 ) {cout << "no" << endl;}
    return 0;
}