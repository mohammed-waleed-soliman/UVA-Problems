#include <bits/stdc++.h>
#define ld long double
#define MW_YH ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
// ----------------------------Functions---------------------------- //
void Mohammed_Waleed(){
  MW_YH
}
// ----------------------------------------------------------------- //
void solution(){
  int n, m, a;
  ld d, l, p;
  while(true)
  {
    cin >> n >> d >> l >> m;
    if(n<0) return;
    map<int,ld> mp;
    for(int i = 0; i < m; i++)
    {
      cin >> a >> p;
      mp[a] = (1.00000-p);
    }
    ld cur = mp[0];
    ld car = (l+d)*cur;
    if(car > l)
    {
      cout << "0 months\n";
      continue;
    }
    ld payment = l / (ld)(n);
    for(int i = 1; i <= n; i++)
    {
      if(mp.count(i)) cur = mp[i];
      car *= cur;
      l -= payment;
      if(car>l)
      {
        cout << i << " ";
        cout << "month";
        if(i!=1) cout << "s";
        cout << endl;
        break;
      }
    }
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
