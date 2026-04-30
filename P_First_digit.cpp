#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int ans = n / 1000;
    if(ans % 2 == 0) cout << "EVEN";
    else cout << "ODD";
}