#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int sum = 0;
    int k;
    cin >> n >> k;

    //Time complexity O(sqrt N)

    for (int i = 0; i * i < n; i++) //O(sqrt N)
    {
        sum += i;
    }

    for (int i = 0; i < n; i++)// O(log N)
    {
        sum += i;
        i *= k;//i=i*k
    }

    return 0;
}