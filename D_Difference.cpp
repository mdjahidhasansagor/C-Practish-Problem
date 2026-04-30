#include <bits/stdc++.h>
using namespace std;
int main(){
    long long int a, b, c, d;
    cin >> a >> b >> c >> d;
    long long int sum = a * b;
    long long int ans = c * d;
    cout << "Difference = " << sum - ans << endl;
}