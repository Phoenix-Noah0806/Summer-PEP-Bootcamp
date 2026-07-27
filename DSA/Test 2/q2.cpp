// Problem: Magnetic Force Between Two Balls (LeetCode 1552)
// In the universe of Rick and Morty, Morty has n empty baskets placed at discrete 1D physical coordinate points. The
// coordinate position of the i-th basket is given by the array element position[i].
// Rick wants to distribute m identical magnetic balls into these baskets such that the minimum magnetic force
// between any two nested balls is maximized. The magnetic force between any two balls located at coordinate
// positions x and y is calculated as the absolute difference: |x - y|.



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canPlace(vector<int> &position, int m, int dist)
{
    int count = 1;
    int last = position[0];

    for (int i = 1; i < position.size(); i++)
    {
        if (position[i] - last >= dist)
        {
            count++;
            last = position[i];
        }

        if (count >= m)
            return true;
    }

    return false;
}

int maxDistance(vector<int> &position, int m)
{
    sort(position.begin(), position.end());

    int low = 1;
    int high = position[position.size() - 1] - position[0];
    int ans = 0;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (canPlace(position, m, mid))
        {
            ans = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return ans;
}

int main()
{
    int n;
    cin >> n;

    vector<int> position(n);

    for (int i = 0; i < n; i++)
        cin >> position[i];

    int m;
    cin >> m;

    int x=maxDistance(position, m);
    cout<<"Ans is "<<" "<<x<<endl;

    return 0;
}
