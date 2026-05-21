// //brute force method 
// #include<bits/stdc++.h>
// using namespace std;
// string twoSumExist(vector<int>& arr, int target){
//     int n=arr.size();
    
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(arr[i] + arr[j]==target){
//                 return "yes";
//             }
//         }
//     }
//     return "no";
// }
// vector<int> TwoSumExist(vector<int> &a, int trg){
//     int n=a.size();
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(a[i] + a[j]==trg){
//                 return {i,j};
//             }
//         }
//     }
//     return {-1,-1};
// }


// int main()
// {
//     vector<int> arr={1, 4, 5, 7, 8, 9, 10, 12};
//     int target=15;
//     vector<int> a={1, 4, 5, 7, 8, 9, 10, 12};
//     int trg=15;
//     cout<<twoSumExist(arr, target)<<endl;
//     vector<int> result=TwoSumExist(a,trg);
//     cout<<result[0]<<" "<<result[1]<<endl;
//     for(int i=0;i<result.size();i++){
//         cout<<a[result[i]];
//     }

// }


//better method


// #include<bits/stdc++.h>
// using namespace std;
// string TWS(vector<int> &b, int target){
//     unordered_map<int, int> mp;
//     int n=b.size();
//     for(int i=0;i<n;i++){
//     int complete = target-b[i];
//     if(mp.find(complete)!=mp.end()){
//         return "yes";

//     }
//     mp[b[i]]=i;
// }
// return "no";
// }
// vector<int> tws(vector<int> &b, int target){  // if the output is array of then use the vector<int>
//     unordered_map<int, int> mp;
//     int n=b.size();
//     for(int i=0;i<n;i++){
//     int complete = target-b[i];
//     if(mp.find(complete)!=mp.end()){
//         return  {mp[complete], i};

//     }
//     mp[b[i]]=i;
// }
// return {-1,-1};//flower bracket for array
// }
// int main(){
//     int target=15;
//     vector<int> b={1,3,5,6,7,8,10};
//     cout<<TWS(b, target);
//     vector<int> result=tws(b,target);
//     cout<<result[0]<<" "<<result[1]<<endl;
    
// }


//optimal method

//numsWithIndex[i].first   // value
//numsWithIndex[i].second  // index


#include<bits/stdc++.h>
using namespace std;
vector<int> TWOSUMFIND(vector<int> &arr, int target){
    int n=arr.size();
    vector<pair<int, int>> numWithIndex;
    for(int i=0;i<n;i++){
        numWithIndex.push_back({arr[i],i});

    }
    sort(numWithIndex.begin(),numWithIndex.end());
    int left=0;
    int right=n-1;
    while(left<right){
        int sum=numWithIndex[left].first + numWithIndex[right].first;
        if(sum==target){
            return {numWithIndex[left].second,numWithIndex[right].second};
        }
        else if(sum<target){
            left++;
        }
        else{
        right--;}
    }
    return {-1,-1};
}
int main(){
    vector<int> arr={5,7,10,14,16,17};
    int target=15;
    vector<int> result=TWOSUMFIND(arr, target);
    cout<<result[0]<<" "<<result[1]<<endl;
}