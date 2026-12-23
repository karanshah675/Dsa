#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> vc = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int maxSum = 0;
    for (int i = 0; i < vc.size(); i++)
    {
        int sum = 0;
        for (int j = 0; j < vc[i].size(); j++)
        {
            sum += vc[j][i];
        }
        maxSum = max(sum, maxSum);
    }
    cout << maxSum;
    return 0;
}