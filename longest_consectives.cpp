// #include<bits/stdc++.h>
// using namespace std;
// class consective
// {
//     private:
//     bool linearSerach(vector<int>&a,int num){
//         int l=a.size();
//         for(int i=0;i<l;i++){
//             if(a[i]==num){
//                 return true;
//             }
//         }
//         return false;

//     }
//     public:
//     int longestConsecutive(vector<int>&arr){
//         int n=arr.size();
//         int length=1;
       
//         for(int i=0;i<n;i++){
//             int x=arr[i];
//             int count =1;
//             while(linearSerach(arr,x+1)==true){
//                 count += 1;
//                 x += 1;

//             }
//             length = max(length,count);
            


//         }
//         return length;
        
//     }

// };

// int main()
// {
//     vector<int> arr = {100, 4, 200, 1, 3, 2};
//     consective c;
//     int ans = c.longestConsecutive(arr);
//     cout << "The longest consecutive sequence is " << ans << "\n";
//     return 0;
// }

// // better solution 

// #include<bits/stdc++.h>
// using namespace std;
// int longestConsecutive(vector<int> &nums)
// {
//     int n=nums.size();
// sort(nums.begin(),nums.end());
// int length =1;
// int lastMinimum = INT_MIN;
// int count=0;
// for(int i=0;i<n;i++){
//     if(nums[i]-1==lastMinimum){
//         count += 1;
//         lastMinimum=nums[i];

//     }
//     else if(nums[i]!=lastMinimum){
//         count = 1;
//         lastMinimum = nums[i];
//     }
//     length =max(length, count);
//     }
//     return length;
// }
// int main(){
//     vector<int> nums = {100, 4, 200, 1, 3, 2,5};
//     int result=longestConsecutive(nums);
//     cout<<result;
// }

// // optimal solution

#include<bits/stdc++.h>
using namespace std;
int LongestConsecutiveElement(vector<int> &a){
    int n=a.size();
    unordered_set<int> st;
    for(int i=0;i<n;i++){
        st.insert(a[i]);
    }
    int length = 1;
    for(auto it : st){
        if(st.find(it - 1)==st.end()){ //it-1 previous lement not find
        int count =1;
        int x = it;
    
    while(st.find(x+1)!=st.end()){  //if find increment the x and count 
        count += 1;
        x +=1;

    }
    length = max(length, count);


   
}

}
return length;
}
int main(){
    vector<int> a = {100, 4, 200, 1, 3, 2,5};
    int result=LongestConsecutiveElement(a);
    cout<<result;
}