// #include<bits/stdc++.h>
// using namespace std;
// int searchEelement(vector<int>&nums,int target){
//     int n=nums.size();
//     int low=0;
//     int high=n-1;
//     while(low<=high){
//         int mid=(low+high)/2;
//         if(nums[mid]==target){
//             return mid;
//         }
//         if(nums[low]<=nums[mid]){
//         if(nums[low]<= target && target<nums[mid]){
//             high=mid-1;
//         }
//         else low=mid+1;
//         }
//         else{
//         if(nums[mid]<=target && target<nums[high]){
//             low=mid+1;
//         }
//         else high=mid-1;
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> nums={4,5,6,7,0,1,2,3};
//     int target=9;
//     int result=searchEelement(nums,target);
//     cout<<result;
// }

// when condition is low=mid=high
#include<bits/stdc++.h>
using namespace std;
bool searchEelement(vector<int>&nums,int target){
    int n=nums.size();
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]==target){
            return true;
        }
// when low=mid=high then the both sides look like sorted so we use this
        if(nums[low]==nums[mid] && nums[mid]==nums[high]){
            low++;
            high--;
            continue;
        }
        if(nums[low]<=nums[mid]){
        if(nums[low]<= target && target<nums[mid]){
            high=mid-1;
        }
        else low=mid+1;
        }
        else{
        if(nums[mid]<=target && target<nums[high]){
            low=mid+1;
        }
        else high=mid-1;
        }
    }
    return false;
}
int main(){
    vector<int> nums={4,4,5,6,7,0,1,2,3,4,4};
    int target=9;
    bool result=searchEelement(nums,target);
    cout<<result;
}