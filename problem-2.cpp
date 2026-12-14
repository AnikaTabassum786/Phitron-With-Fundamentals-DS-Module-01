#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    //Total complexity O(N*N) = O(N²) //Total complexity O(N*N) = O(N²)

    for (int i = 0; i < n; i += 10) // O(N)
    {
        for (int j = n; j >= 0; j--)//O(N)
        {
            cout << "Hello" << endl;
        }
    }

    for (int i = 0; i < n; i++)//O(N)
    {
        cout << "Hi" << endl;
    }

    return 0;
}