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
  string word;
  cin >> word;
  int n = word.size();
  stack<int> st;
  ll res = 0;
  for(int i = 0; i < n; i++)
  {
    if(word[i]=='\\')
    {
      st.push(1);
    }
    else if(word[i]=='_')
    {
      if(st.empty()) continue;
      st.top()++;
    }
    else
    {
      if(st.empty()) continue;
      int temp = st.top();
      res += temp;
      st.pop();
      if(!st.empty()) st.top() += temp+1;
    }
  }
  cout << res << el;
}

int main(){
  Mohammed_Waleed();
  int ntimes = 1;
  cin >> ntimes;
  while (ntimes--)
  {
    solution();
  }
}
