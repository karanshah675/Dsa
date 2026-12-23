#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> vc = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int sum = 0;
    int n = vc.size();
    for (int i = 0; i < vc.size(); i++)
    {
        for (int j = 0; j < vc.size(); j++)
        {
            if (i == j)
            {
                sum += vc[i][j];
            }
            else if (j == (n - i - 1))
            {
                sum += vc[i][j];
            }
        }
    }
    cout << sum;
    return 0;
}