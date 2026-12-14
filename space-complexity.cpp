#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; // space complexity O(1)
    cin >> n;

    int sum = 0;                // space complexity O(1)
    for (int i = 0; i < n; i++) // space complexity O(1) but time complexity O(N)
    {
        sum = sum + i;
    }

    cout << sum << endl;

    cout << "------------" << endl;

    int m; // space complexity O(1)
    cin >> m;
    int a[m]; // space complexity O(M)

    int sum1 = 0;
    for (int i = 0; i < m; i++) // space complexity O(M) and time complexity O(M)
    {
        sum1 = sum1 + i;
    }

    cout << sum1 << endl;

    cout << "------------" << endl;

    int p, q; // space complexity O(1)
    cin >> p >> q;
    int b[p][q]; // space complexity O(P*Q)

    return 0;
}
