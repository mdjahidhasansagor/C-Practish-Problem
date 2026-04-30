#include <bits/stdc++.h>
using namespace std;
int main(){
    long long int a,b;
    cin >> a >> b;
    long long ans = a % 10;
    long long sum = b % 10;
    cout << ans + sum << endl;
}