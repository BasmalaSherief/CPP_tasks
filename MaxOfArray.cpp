#include <iostream>
using namespace std;

int maxArrayMember(const int arr[], int arraySize){
    if(arraySize <= 0){
        cout << "Array is empty" << endl;
    }
    int MAX = arr[0];
    for(int i = 1; i < arraySize; i++){
        if(arr[i] > MAX){
            MAX = arr[i];
        }
    }
    return MAX;
}
int main(){
    int numbers[] = {100,20,56,467,8998, 900,2331};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    int maxValue = maxArrayMember(numbers , size);
    cout << maxValue << endl;
    return 0;
}