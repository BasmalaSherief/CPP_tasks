#include <iostream>
#include <ostream>

using namespace std;

void SearchArray(const int arr[], int arraySize, int givenNum)
{
    bool isFound = false;
    for(int i = 0; i<arraySize; i++)
    {
        if(arr[i] == givenNum)
        {
            isFound = true;
            cout << givenNum << " is found in the order of " << i+1 << endl;
        }
    }
    if(isFound == false)
    {
        cout << "Number is not in the array" << endl;
    }
}
int main(){
    int numbers[] = {6,7,5,4,3,8,10};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int searchNum;
    cout << "Enter a number" << endl;
    cin >> searchNum;
    SearchArray(numbers, size, searchNum);
    return 0;
}
