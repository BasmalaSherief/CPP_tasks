#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int numbers[] = {443,356,244,56,889,21,3,35,80,98,0,25,9};
    int size = sizeof(numbers)/sizeof(numbers[0]);

    sort(numbers, numbers + size, [](int a, int b) { return a < b;});
    cout << "Ascending Array: " << endl;
    for(int i = 0; i < size; i++) cout << numbers[i] << " ";
    cout << endl;

    sort(numbers, numbers + size, [](int a, int b) { return a > b;});
    cout << "Descending Array: " << endl;
    for(int i = 0; i < size; i++) cout << numbers[i] << " ";
    cout << endl;
    
    return 0;
}