#include <iostream>

using namespace std;

void OddOrEven(int arr[], int arrSize)
{
    bool isEven = 0;
    bool isOdd = 0;
    for(int i = 0; i < arrSize; i++)
    {
        if(arr[i]%2 == 0)
        {
            isEven = 1;
            cout << arr[i ] << " is even" << endl;
        }
        else
        {
            isOdd = 1;
            cout << arr[i ] << " is odd" << endl;
        }
    }
}

int main()
{
    int numbers[] = {7,8,9,753,943,73,8,0,1,7};
    int size = sizeof(numbers)/sizeof(numbers[0]);
    OddOrEven(numbers,size);
    return 0;
}