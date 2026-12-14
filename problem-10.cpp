#include <bits/stdc++.h>
using namespace std;
//critical
int main(){

    int n;
    //Time complexity O(N³)
    for (int i = 0; i < n; i++)//O(N)

        for (int j = i; j > 0; j--)//O(N*(N-1)/2)-> O(N²)

            for(int k=j; k > 0; k--)//O(N(N-1)(N+1)/6)->O(N³)

                cout << i << j << k;


    return 0;
}