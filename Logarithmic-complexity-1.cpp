#include <bits/stdc++.h>
using namespace std;

int main(){

     int n; 
     cin >> n; 

     for(int i=n;i>=1;i=i/3){  //complexity=logN
      cout << i << endl;
    }

    return 0;
}