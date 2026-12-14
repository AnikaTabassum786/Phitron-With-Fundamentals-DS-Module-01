#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int k = 1;
    while (k <= n)//O(log N)
    {
        cout << k << endl;
        k = k * 2;
    }

    return 0;
}