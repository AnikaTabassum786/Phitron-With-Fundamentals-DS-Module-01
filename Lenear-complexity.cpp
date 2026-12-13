#include <bits/stdc++.h>
using namespace std;

// Total complexity (n\2+n+3). As we do not consider constant so final complexity O(n).

int main(){

    int n; // complexity 1
    cin >> n; // complexity 1
   

     for(int i=0;i<=n/2;i++){  // complexity n/2
      cout << i << " ";
      
    }

    cout << endl; // complexity 1;

     for(int i=1;i<=n;i++){  // complexity n
      cout << i << " ";
    }

    return 0;
}

