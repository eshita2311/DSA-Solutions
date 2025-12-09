#include<iostream>
using namespace std;
void solve(){}
int main()
{
 solve();
 int n,m,i;
 cin>>n>>m;
 int a[n],b[n];
 for(i=0;i<n;i++)
 cin>>a[i];
 for(i=0;i<n;i++)
 cin>>b[i];
 for(i=0;i<m;i++){
 int f=0,j=0;
 for(;j<n;j++){
 if(a[j]>=b[i]){
 a[j]-=b[i];
 f=1;
 break;
 }
 }
 if(f>0)
 cout<<j+1<<" ";
 else
 cout<<"0 ";
 }
return 0;
}