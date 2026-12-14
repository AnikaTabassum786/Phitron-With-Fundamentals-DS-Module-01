#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    //Time complexity O(N * log N)
    for(int i=n/2;i<=n;i++){//O(N)
	for(int j=1;j<=n;j=j*2){ //O(log N)
   		cout<<i<<j<<endl;
	}
}


    return 0;
}