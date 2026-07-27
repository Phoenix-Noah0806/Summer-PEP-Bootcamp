#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int Replacement(string s, int k)
{
    vector<int> freq(26, 0);

    int l = 0;
    int maxi = 0;
    int ans = 0;

    for (int r = 0; r < s.length(); r++)
    {
        freq[s[r] - 'A']++;

        maxi= max(maxi, freq[s[r] - 'A']);

        while ((r - l + 1) - maxi > k)
        {
            freq[s[l] - 'A']--;
            l++;
        }
        ans = max(ans, r - l + 1);
    }

    return ans;
}

int main()
{
    string s;
    int k;

    cout << "string: ";
    cin >> s;

    cout << "Enter k: ";
    cin >> k;
    for (int i = 0; i < s.length(); i++)
    {
        s[i] = toupper(s[i]);
    }

    int ans = Replacement(s, k);

    cout << "Longest possible length = " << ans << endl;

    return 0;
}