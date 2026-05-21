#include<bits/stdc++.h>
using namespace std;
int countSubArrys(vector<int>& arr,int k){
    int n=arr.size();
    vector<int> prefix(n);
    prefix[0]=arr[0];
    int count=0;
    int i=0;
    while( i < n){
        prefix[i]=prefix[i-1]+arr[i];
        i++;
        if(prefix[i]==k){
            count++;
            
        }
    }
    
}