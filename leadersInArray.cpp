// //brute force 
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> LeaderinArray(vector<int> &l){
//     int n=l.size();
//     vector<int> ans;
    
//     for(int i=0;i<n;i++){
//         bool leader = true;
//         for(int j=i+1;j<n;j++){
//             if(l[j]>=l[i]){
//                 leader = false;
//                 break;


//             }

//         }
//         if(leader){
//             ans.push_back(l[i]);
//         }
//     }
//     return ans;
// }
// int main(){
//     vector<int> l={1, 2, 5, 3, 1, 2};
//     vector<int> result=LeaderinArray(l);
//     cout<<"the leaders are: ";
//     for(int ldr : result){
//         cout<<ldr<<" ";
//     }

// }

// //optimal solution

#include<bits/stdc++.h>
using namespace std;
vector<int> LeaderinArray(vector<int> &l){
    int n=l.size();
    vector<int> ans;
    int maxi=INT_MIN;
    for(int i=n-1;i>=0;i--){
        if(l[i]>maxi){
            ans.push_back(l[i]);
        }
        maxi = max(maxi,l[i]);

    }
    sort(ans.begin(),ans.end());
    return ans;
}
int main(){
    vector<int> l={1, 2, 5, 3, 1, 2};
    vector<int> result=LeaderinArray(l);
    cout<<"the leaders are: ";
    for(int ldr : result){
        cout<<ldr<<" ";
    }

}


