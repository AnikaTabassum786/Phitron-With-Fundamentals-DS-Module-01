#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    int sum=0;

    for(int i=0;i<n;i++){ // complexity O(N)
        sum = sum+i;
    }

    cout <<sum << endl;

    cout << "-----------" << endl;

    sum = (n*(n-1))/2; //complexity O(1)
    cout <<sum;

    return 0;
}