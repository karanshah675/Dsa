#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> vc = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int maxSum = 0;
    for (auto i : vc)
    {
        int sum = 0;
        for (auto j : i)
        {
            sum += j;
        }
        maxSum = max(sum, maxSum);
    }
    cout << maxSum;
    return 0;
}