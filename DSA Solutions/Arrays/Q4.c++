#include<iostream>
using namespace std;
int main()
{
 int m,items,price,i,sum=0,count=0;
 string s;
 cin>>m>>items;
 for(i=0;i<items;i++){
 cin>>s>>price;
 sum+=price;
 if(sum<m)
 cout<<"I can afford "<<s<<endl;
 else{
 cout<<"I can't afford "<<s<<endl;
 count++;
 sum=sum-price;
 }
 }
 if(count==items)
 cout<<"I need more Dollar!";
 else
 cout<<m-sum;
return 0;
cout<<"char name[MAX][LEN]; int price[MAX] afford[MAX]";
}