#include<bits/stdc++.h>
using namespace std;
void Findunion(vector<int> &arr1, vector<int> &arr2){
    unordered_set<int> s;
    for(int i=0;i<arr1.size();i++){
        s.insert(arr1[i]);
    }
    for(int i=0;i<arr2.size();i++){
        s.insert(arr2[i]);
    }
    for(int el : s){
        cout<<el<<" ";
    }
    cout<<endl;
    }
void FindIntersection(vector<int> &arr1, vector<int> &arr2){
    unordered_set<int> s;
    for(int i=0;i<arr1.size();i++){
        s.insert(arr1[i]);
    }
    for(auto it : arr2){
        if(s.find(it) != s.end()){
            cout<<it<<" ";
        }
    }
}
int main(){
    vector<int> arr1={1,2,3,4};
    vector<int> arr2={4,5,6};
    Findunion(arr1,arr2);
    FindIntersection(arr1,arr2);

}

