#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l, a, b;
    cin>>l>>a>>b;
    vector<bool> berry(l, false), straw(l, false);
    int indexb = 0, indexs = 0;

    for (int i = 0; i < l; i++) {
        berry[indexb] = true;
        straw[indexs] = true;

        indexb = (indexb + a) % l;
        indexs = (indexs + b) % l;
    }

    int count = 0;
    for (int i = 0; i < l; i++) {
        if (berry[i] && straw[i]) count++; 
    }
    cout<<count<<"\n";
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