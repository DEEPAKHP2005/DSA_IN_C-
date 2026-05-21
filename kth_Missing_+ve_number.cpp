#include<bits/stdc++.h>
using namespace std;
int find_Kth_Number(vector<int> &nums, int k){
    int n=nums.size();
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        int missing=nums[mid]-(mid+1);
        if(missing<k) low=mid+1;
        else high=mid-1;
    }
    return k+high+1;
}
int main(){
    vector<int> num={2,3,4,7,11};
    int k=5;
    int result=find_Kth_Number(num,k);
    cout<<result;
}