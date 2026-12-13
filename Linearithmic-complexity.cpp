#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    //total O(N*log(N)) = O(N log(N))

    for(int i=1;i<=n;i++){ //O(N)
      for(int j=1;j<=n;j=j*2){ //O(log(N))
        cout << "hello" << endl; 
      }
    }
    return 0;
}