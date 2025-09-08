#include <iostream>
#include <cctype>

using namespace std;

class DigitCheck
{
    public:
        DigitCheck(){}
        void check(string numStr);
};

void DigitCheck::check(string numStr)
{
    bool AllDigit = true;
    for(char c: numStr)
    {
        if(!isdigit(c))
        {
            AllDigit = false;
            break;
        }
    }
    if(AllDigit == true)
    {
        cout << "Input is a digit" << endl;
    }
    else
        {
            cout << "Input is not a digit" << endl;
        }
}

int main()
{
    string givenNum;
    cout << "Enter the number you want to check: " << endl;
    cin >> givenNum;
    DigitCheck d;
    d.check(givenNum);
    return 0;
}
