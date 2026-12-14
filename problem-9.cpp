#include <bits/stdc++.h>
using namespace std;

//critical
int main()
{
    //Time complexity O(N²)
    int n;
    for (int i = 0; i < n; i++)//O(N)
        for (int j = i; j > 0; j--)//O(N(N-1)/2)->O(N²)
            cout << i << j;

    return 0;
}