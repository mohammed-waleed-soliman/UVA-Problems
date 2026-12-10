#include <bits/stdc++.h>
#define MW_YH ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
// ----------------------------Functions---------------------------- //
void Mohammed_Waleed(){
  MW_YH
}
// ----------------------------------------------------------------- //
void solution(){
  int n, b, h, w, p, a;
  while(cin >> n >> b >> h >> w)
  {
    int mn = INT_MAX;
    for(int i = 0; i < h; i++)
    {
      cin >> p;
      for(int j = 0; j < w; j++)
      {
        cin >> a;
        if(a>=n && p*n<=b) mn = min(mn,p*n);
      }
    }
    if(mn==INT_MAX) cout << "stay home" << endl;
    else cout << mn << endl;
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
