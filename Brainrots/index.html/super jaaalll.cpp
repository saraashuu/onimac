#include<bits/stdc++.h> 
using namespace std; 
int main(){
long long a[101],n,i; 
cin>>n; 
a[1]=1; 
a[2]=2; 
for (i=3; i<=n; i++){ 
a[i]=a[i-1]+a[i-2]+a[i-3]; 

} 
cout<<a[n];



}