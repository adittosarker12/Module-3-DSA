#include<bits/stdc++.h>
using namespace std;
int fact(int n){
     if(n==1)
       return 1;
    return n* fact(n-1);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fact(5) << endl;
    return 0;
}