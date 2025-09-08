#include <iostream>

using namespace std;

/* THE RULE:
In C++, an lvalue is something that has a persistent memory address and can appear on the left-hand side of =.

If a function returns by value → it returns an rvalue → ❌ cannot assign.

If a function returns by reference → it returns an lvalue → ✅ can assign.

BEST PRACTISE: 
✅ Returning references is fine if you're returning a variable that outlives the function (like static, global, or heap-allocated).

❌ Never return a reference to a local variable → leads to dangling references.

*/

int &fun()
{
    static int x = 1;
    cout << x << endl;
    return x;
}
int main()
{
    fun(); // 1
    fun() = 10; // 1
    fun() = 0; // 10
    fun(); // 0
    return 0;
}