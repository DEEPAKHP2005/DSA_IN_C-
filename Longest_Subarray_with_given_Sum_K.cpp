// #include<bits/stdc++.h>
// using namespace std;
// int LongestSubarray(vector<int> &arr,int k){
//     int n=arr.size();
//     int maxLength=0;
//     int startIndexAns =-1;
//     for(int StartIndex=0;StartIndex<n;StartIndex++){
//         for(int EndIndex=StartIndex;EndIndex<n;EndIndex++){
//             int sum=0;
//             for(int i=StartIndex;i<=EndIndex;i++){
//                 sum += arr[i];
//             }
                
//                     if(sum==k){
//                         int length=EndIndex-StartIndex+1;
//                         if(length>maxLength){
//                         maxLength=length;
//                         startIndexAns = StartIndex;
//                         //maxLength=max(maxLength,length);
                        
//                     }
//                 }
//             }
//         }

//         if (startIndexAns != -1) {
//         cout << "Subarray: ";
//         for (int i = startIndexAns; i < startIndexAns + maxLength; i++) {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }

// return maxLength;
// }

// int main()
// {
//     vector<int> arr = { -1, 1, 1, 1, 1, 1, 6, 7, 8, 10,15};
//     int k = 10;
//     int len=LongestSubarray(arr,k);
//     cout<<len<<endl;
    
// }

// optimal solution 


#include <bits/stdc++.h>
using namespace std;
int LongestSubarray(vector<int> &arr,int k){
    int n=arr.size();
    int right=0;
    int left =0;
    int maxLength=0;
    int sum=0;
    while(right<n){
        sum += arr[right];
        while(left<=right && sum > k){
            sum -=arr[left];
            left++;
        }
        if(sum==k){
            maxLength=max(maxLength,right-left+1);
        }
        right++;
    }
    return maxLength;


}
int main()
{
    vector<int> arr = {1, 2, 1, 1, 1, 1, 3};
    int k = 4;
    int len=LongestSubarray(arr,k);
    cout<<len<<endl;
    
}
