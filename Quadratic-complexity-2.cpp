#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    // O(N*N*N) = O(N³)
    for (int i = 0; i < n; i++) // O(N)
    {
        for (int j = 0; j < n; j++) // O(N)
        {
            for (int k = 0; k < n; k++) // O(N)
            {
                cout << "Hello" << endl;
            }
        }
    }
    return 0;
}