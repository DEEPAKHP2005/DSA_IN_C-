//brute force
// #include<bits/stdc++.h>
// using namespace std;
// int maximumSubarrySum(vector<int> &arr){
//     int n=arr.size();
//     int maxi=INT_MIN;
  
//     for(int i=0;i<n;i++){
//         for(int j=i;j<n;j++){
//               int sum = 0;
            
//             for(int k=i;k<=j;k++){
//                 sum +=arr[k];
//             }
                
//                 maxi=max(maxi,sum);
//             }
//         }
    
//     return maxi;
    
    
// }
// int main(){
//     vector<int> arr = { -2, 1, -3, 4, -1, 2, 1, -5, 4};
//     int result =maximumSubarrySum(arr);
//     cout<<result;
// }

//better solution
// #include<bits/stdc++.h>
// using namespace std;
// int maximumSubarrySum(vector<int> &arr){
//     int n=arr.size();
//     int maxi=INT_MIN;
  
//     for(int i=0;i<n;i++){
//         int sum = 0;
//         for(int j=i;j<n;j++){
//             sum +=arr[j];
            
                
//                 maxi=max(maxi,sum); // every time subarry changes with j then it must in loop 
//             }
//         }
        
    
//     return maxi;
    
    
// }
// int main(){
//     vector<int> arr = { -2, 1, -3, 4, -1, 2, 1, -5, 4};
//     int result =maximumSubarrySum(arr);
//     cout<<result;
// }

//optimal solution 
#include<bits/stdc++.h>
using namespace std;
int maximumSubarrySum(vector<int>& arr){
    int n=arr.size();
    long long maxi=LLONG_MIN;
    int sum=0;
    for(int i=0;i<n;i++){
        sum +=arr[i];
        if(sum>maxi){
        maxi=sum;
        }

        if(sum<0){
        sum=0;
        }
    
    }
return maxi;
}
int main(){
    vector<int> arr = { -2, 1, -3, 4, -1, 2, 1, -5, 4};
    int result =maximumSubarrySum(arr);
    cout<<result;
    
}