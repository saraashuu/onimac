#include<bits/stdc++.h> 
using namespace std; 
int main(){
long long a[101],n,i,k; 
cin>>n>>k; 
a[1]=1; 
a[2]=2; 
for (i=3; i<=n; i++){ 
a[i]=a[i-1]+a[i-2]; 
a[k]=0; 
} 
cout<<a[n];




}