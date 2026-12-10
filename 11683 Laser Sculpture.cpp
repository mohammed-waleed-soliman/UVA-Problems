#include <bits/stdc++.h>
#define ll long long
#define el "\n"
#define MW_YH ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
// ----------------------------Functions---------------------------- //
void Mohammed_Waleed(){
  MW_YH
}
// ----------------------------------------------------------------- //
void solution(){
  int a, n;
  while(cin >> a)
  {
    if(a==0) break;
    cin >> n;
    ll arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i];
    ll res = a-arr[0];
    for(int i = 1; i < n; i++) res += max(0LL,arr[i-1]-arr[i]);
    cout << res << el;
  }
}

int main(){
  Mohammed_Waleed();
  int ntimes = 1;
  while (ntimes--)
  {
    solution();
  }
}
