#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    if(n%2!=0){
        cout<<"NO"<<"\n";
        return;
    }
    bool flag = true;

    for (int i = 0; i < n-1; i++) {
        if(s[i]==s[i+1]) {
            flag = false;
            break;
        }
    }

    if(flag){
        cout<<"NO"<<"\n";
        return;
    }

    else{
        cout<<"YES"<<"\n";
        return;
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}