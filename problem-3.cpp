#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    //Total complexity O(N * sqrt(N))

    for (int i = 0; i < n; i++) //O(N)
    {
        int j = 0;
        while (j * j < n)//O(sqrt(N))
        {
            i + j;
            j++;
        }
    }

    return 0;
}