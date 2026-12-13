#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n; // 100
    cin >> n;

    for(int i=1; i<=sqrt(n);i++){
      if(n%i==0){
        cout << i << " ";//1 2 4 5 10
      }
    }

    cout << endl;

    for (int i = 1; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << i << " "; // 1 2 4 5 10
        }
    }

    return 0;
}