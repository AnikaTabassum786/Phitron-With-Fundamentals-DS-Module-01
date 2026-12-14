#include <bits/stdc++.h>
using namespace std;

int main()
{
    //Time complexity O(N*N)=O(N²)

    int n;
    int i = 0, sum = 0;
    while (i < n) //O(N)
    {
        int j = 0;
        while (j < n)//O(N)
        {
            sum += j;
            j += 2;
        }
        i++;
    }
    cout << sum ;

    return 0;
}