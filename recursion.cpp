#include<bits/stdc++.h>
using namespace std;
int fac(int n){
   if(n==0)
     return 1;
   int res = fac(n-1);
   return res * n;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fac(4) << endl;
    
    return 0;
}