#include<bits/stdc++.h>
using namespace std;
vector<int> Nextpermutation(vector<int> &a){
    // next_permutation(a.begin(),a.end()); // using stl
    int index =-1;
    int n=a.size();

    for(int i=n-2;i>=0;i--){
        if(a[i]<a[i+1]){
            index = i;
            break;
        }
        if(index==-1){
        reverse(a.begin(),a.end());
        return a;
    }
         
    }
    for(int i=n-1;i>=0;i--){
        if(a[index]<a[i]){
            swap(a[index],a[i]);
            break;
        }
    }
    
    reverse(a.begin()+index+1,a.end());
    

    return a;
}
int main(){
    vector<int> a={1,2,3};
    vector<int> result=Nextpermutation(a);
    for(int per : result){
        cout<<per<<" ";
    }
}
