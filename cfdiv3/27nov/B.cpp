#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, k, p;
    cin>>n>>k>>p;
    vector<int> a(n);
    ll fresh=0;
    for (int i = 0; i < n; i++) {
        int x;
        cin>>x;
        a[i]=x;
        fresh+=a[i];
    }

    vector<int> copy=a;
    sort(copy.begin(), copy.end());
    ll juice=fresh;
    ll maximum = fresh;
    int glass = floor(n/k);
    int index=0;
    for(int i=0; i<glass; i++){
        for (int j = 0; j < k; j++){
            juice=juice-copy[index];
            index++;
        }
        juice=juice+p;
        maximum = max(juice, maximum);
    }
    
    maximum = max(maximum, fresh);
   
    cout<<maximum<<"\n";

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