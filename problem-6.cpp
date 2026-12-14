#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];

    //Time complexity O(N log(N))

    for (int i = 0; i < n; i++)//O(N)
    {
        cin >> a[i];
    }
    sort(a, a + n);//O(N log(N))

    return 0;
}