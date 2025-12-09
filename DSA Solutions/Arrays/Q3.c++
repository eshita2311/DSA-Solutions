#include <bits/stdc++.h>
using namespace std;
int t,i,j,tes,n,x,y,sum;
int a[1007][1007];
map<int,bool> udah;
void solve(){}
int main() {
 solve();
 scanf("%d",&t);
 for (tes=1 ; tes<=t ; tes++) {
 scanf("%d",&n);
 for (i=1 ; i<=n ; i++) {
 for (j=1 ; j<=n ; j++) {
 scanf("%d",&a[i][j]);
 }
 }
 sum = 0;
 x = 0;
 y = 0;
 for (i=1 ; i<=n ; i++) {
 udah.clear();
 for (j=1 ; j<=n ; j++) {
 if (udah[a[i][j]]) x++, j = n;
 udah[a[i][j]] = true;
 }
 }
 for (j=1 ; j<=n ; j++) {
 udah.clear();
 for (i=1 ; i<=n ; i++) {
 if (udah[a[i][j]]) y++, i = n;
 udah[a[i][j]] = true;
 }
 }
 for (i=1 ; i<=n ; i++) sum += a[i][i];
 printf("%d %d %d\n",sum,x,y);
 }
 return 0;
 cout<<"for(i=0;i<n;i++); int g[105][105];";
}