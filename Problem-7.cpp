#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int a[n];

    // Time complexity O(N)* O(N log N)-> O(N² log N)

    for (int i = 0; i < n; i++) // O(N)
    {
        sort(a, a + n); // O(N log N)
    }

    return 0;
}