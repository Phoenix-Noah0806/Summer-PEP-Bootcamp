// Problem: The McCarthy 91 Function
// The McCarthy 91 function is a classic nested-recursive function designed by computer scientist John McCarthy. It is
// widely used in formal verification as a benchmark for proving termination of complex recursive schemes.
// Write a recursive function M(n) that takes an integer n as input and computes the output based on the following
// mathematical definition:
// M(n) = { n - 10 if n > 100
// M(M(n + 11)) if n ≤ 100

#include <iostream>
using namespace std;
int McCarthy91(int n)
{
    if (n > 100)
    {
        return n - 10;
    }
    else
    {
        return McCarthy91(McCarthy91(n + 11));
    }
}
int main()
{
    int n;
    cin >> n;
    int result = McCarthy91(n);
    cout << result;

    return 0;
}