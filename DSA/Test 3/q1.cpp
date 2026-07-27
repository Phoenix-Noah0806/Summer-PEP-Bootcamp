#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>
int minMeetingRooms(vector<vector<int>> meetings)
{
    int n = meetings.size();

    vector<int> start(n), end(n);

    for (int i = 0; i < n; i++)
    {
        start[i] = meetings[i][0];
        end[i] = meetings[i][1];
    }

    sort(start.begin(), start.end());
    sort(end.begin(), end.end());

    int rooms = 0;
    int ans = 0;

    int i = 0, j = 0;

    while (i < n)
    {
        if (start[i] < end[j])
        {
            rooms++;
            ans = max(ans, rooms);
            i++;
        }
        else
        {
            rooms--;
            j++;
        }
    }

    return ans;
};
int main()
{
    vector<vector<int>> meetings = {{1,5}, {2,6},{3,7}};
    // vector<vector<int>> meetings = {{0, 30}, {5, 10}, {15, 20}};
    cout << minMeetingRooms(meetings);

    return 0;
}