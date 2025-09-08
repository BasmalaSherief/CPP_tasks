#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main()
{
    vector<int> numbers(9991);
    iota(numbers.begin(),numbers.end(),10);

    for(int i : numbers)
    {
        cout << i << "  ";
    }

    return 0;
}