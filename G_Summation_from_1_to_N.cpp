#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin >> n;
    long long sum = 0;
    for(int i = 1; i <= n; i++){
        sum+=i;
    }
    cout << sum << endl;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     long long n;
//     cin >> n;
//     long long sum = (n*(n+1))/2;
//     cout << sum;
// }