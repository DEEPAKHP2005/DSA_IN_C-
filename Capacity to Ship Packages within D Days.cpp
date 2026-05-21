#include<bits\stdc++.h>
using namespace std;
int capacityofship(vector<int>& weight, int capacity){
    int load=1;
    int days=0;
    int n=weight.size();
    for(int i=0;i<n;i++){
        if((weight[i] + load) > capacity){
            days = days +1;
            load=weight[i];
        }
        else{
            load += weight[i];
        }
    }
    return days;
}
int binarySearch(vector<int>& weight, int days){
    int low= *max_element(weight.begin(), weight.end());
    int high=accumulate(weight.begin(),weight.end(),0);
    while(low<=high){
        int mid=(high+low)/2;
        int mindays=capacityofship(weight, mid);
        if(mindays<days){
            high=mid-1;
        }
        else low=mid+1;
    }
    return low;


}
int main(){
    vector<int> weight={1,2,3,4,5,6,7,8,9,10};
    int days=5;
    int result=binarySearch(weight,days);
    cout<<result;
}