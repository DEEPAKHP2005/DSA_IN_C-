#include<bits/stdc++.h>
using namespace std;
long long findSqrt(long long n){
    int low=0;
    int high=n;
    while(low<=high){
        long long mid = (low+high)/2;
        long long val=mid*mid;
        if(val<=n){
            low=mid+1;
        }
        else high=mid-1;
    }
    return high;

}
int main(){
    long long n=34;
    long long result=findSqrt(n);
    cout<<result;
}