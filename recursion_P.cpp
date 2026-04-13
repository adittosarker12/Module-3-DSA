#include<bits/stdc++.h>
using namespace std;
int rec(int n){
    if(n>5)
      return 0;
    int sum = rec(n+1);
    return sum + n;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << rec(1) << endl;
    return 0;
}