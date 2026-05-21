//brute force
// #include<bits/stdc++.h>
// using namespace std;
// int majorityElement(vector<int> &v){
//     int n=v.size();
    
//     for(int i=0;i<n;i++){
//         int count=0;
        
//         for(int j=0;j<n;j++){
//             if(v[i]==v[j]){
//                 count++;
//             }
//         }
    
//         if(count > (n/2)){
//             return v[i];
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> v={1,1,2,1,3,1,1,1,2};
//     int result = majorityElement(v);
//     cout<<result;
// }

//better solution

// #include<bits/stdc++.h>
// using namespace std;
// int majorityElement(vector<int>& nums){
//     int n=nums.size();
//     unordered_map<int, int> mp;
//     for(auto num : nums){
//         mp[num]++;
//     }
//     for(auto& pair : mp){
//         if(pair.second>n/2){
//             return pair.first;
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> nums={1,1,2,1,3,1};
//     int result=majorityElement(nums);
//     cout<<result;
// }

//optimal solution

#include<bits/stdc++.h>
using namespace std;

int majorityElement(vector<int>& nums){
    int n=nums.size();
    int count=0;
    int ele=0;
    for(int i=0;i<n;i++)
    {
        if(count==0){
          
            ele=nums[i];
              count=1;
            
        }
    
    else if(nums[i]==ele){
        count++;
    }
    else{
    count--;
    }
}
    int count1=0;
    for(int i=0;i<n;i++){
        if(nums[i]==ele){
            count1++;
        }
    }
        if(count1>n/2){
        return ele;
        }
        
        
       
    
     return -1;

}

int main(){
    vector<int> nums={1,1,2,1};
    int result=majorityElement(nums);
    cout<<result;
}
