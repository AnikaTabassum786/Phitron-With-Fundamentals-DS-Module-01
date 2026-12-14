#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int sum = 0;

    //Time complexity O(N*N*N) = O(N³)

    for (int i = 0; i < n; i++)//O(N)
    {
        for (int j = n; j >= 0; j--)//O(N)
        {
            for (int k = 1; k <= n; k++)//O(N)
            {
                sum += i + j + k;
            }
        }
    }

    for (int i = 0; i < n; i++)//O(N)
    {
        for (int j = 1; j <= n; j++)//O(N)
        {
            sum += i + j;
        }
    }

    return 0;
}