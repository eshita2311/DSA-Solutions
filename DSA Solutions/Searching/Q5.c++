#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
 int T, n, d;
 cin >> T;
 for(int t=0;t<T;t++) {
 cin >> n >> d;
 stack <int> bus;
 for(int i=n-1;i>=0;i--){
 int x;
 cin >> x;
 bus.push(x);
 }
 while(!bus.empty()){
 int b = bus.top();
 bus.pop();
 d = d - d%b;
 }
 cout<<d<< endl;
 }
 return 0;
}