#include <bits/stdc++.h>
using namespace std;
void swap(int *xp, int *yp)
{
 int temp = *xp;
 *xp = *yp;
 *yp = temp;
}
void sort(int a[],int n){
 int i, j;
 for(i=0;i<n-1;i++)
 for(j=0;j<n-i-1;j++)
 if (a[j] > a[j+1])
 swap(&a[j], &a[j+1]);
}
int main()
{
 int t,n;
 cin>>t;
 while(t--){
 cin>>n;
 int a[n];
 for(int i=0;i<n;i++)
 cin>>a[i];
 sort(a,n);
 for(int i=0;i<n-2;i++)
 cout<<a[i]<<" ";
 cout<<endl;
 }
return 0;
}