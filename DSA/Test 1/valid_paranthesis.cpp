#include <iostream>
#include <string>
#include <stack>
using namespace std;

// Function to check if parentheses are valid
bool isValid(string s)
{
    string st;
    for (int i = 0; i < s.length(); i++)
{
    char ch = s[i];

    if (ch == '(' || ch == '[' || ch == '{')
    {
        st.push_back(ch);
    }
    else
    {
        if (st.empty())
            return false;

        if ((ch == ')' && st.back() == '(') ||
            (ch == ']' && st.back() == '[') ||
            (ch == '}' && st.back() == '{'))
        {
            st.pop_back();
        }
        else
        {
            return false;
        }
    }
}

return st.empty();

}

int main()
{
    string s;
    cin >> s;

    if (isValid(s))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }

    return 0;
}