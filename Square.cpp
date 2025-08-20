#include <iostream>

using namespace std;

int main()
{
    double num;
    cout << "Enter a number: " << endl;
    cin >> num;
    auto square = [](double x)  {return x*x;};
    cout << square(num) << endl;
    return 0;
}