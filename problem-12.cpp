#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    // Total complexity O(N*N) = O(N²)
    for (int i = n / 2; i <= n; i++)
    { // O(N)
        for (int j = 1; j <= n; j = j + 1)
        { // O(N)
            cout << i << j << endl;
        }
    }

    return 0;
}