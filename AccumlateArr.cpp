#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main()
{
    vector<int> numbers {2,35,7,88,43,2457,89,112,3,45,8};
    
    int sum = accumulate(numbers.begin(), numbers.end(), 0);
    
    cout << "sum = " << sum << endl;

    return 0;
}