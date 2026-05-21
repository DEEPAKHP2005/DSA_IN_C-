// //brute force


// #include<bits/stdc++.h>
// using namespace std;
// vector<int> Rearrangearry(vector<int> &arr){
//     int n=arr.size();
//     vector<int> posi;
//     vector<int> neg;
//     for(int i=0;i<n;i++){
//         if(arr[i]>0){
//             posi.push_back(arr[i]);
//         }
//         else{
//             neg.push_back(arr[i]);
//         }
//     }
//         for(int i=0;i<n/2;i++){
//         arr[i*2]=posi[i];
//         arr[i*2+1]=neg[i];

//     }
//     return arr;

// }
// int main(){
//     vector<int> arr={1,3,4,-3,-4,-5};
//     vector<int> result=Rearrangearry(arr);
//     for(int ele : result){
//         cout<<ele<<" ";
//     }
// }


// //when negative and positive element are not equal then 

#include<bits/stdc++.h>
using namespace std;

vector<int> rearrengeArray(vector<int> &a){
    vector<int> posi,negi;
    int n =a.size();
    for(int i=0;i<n;i++){
        if(a[i]>0){
            posi.push_back(a[i]);

        }
        else{
            negi.push_back(a[i]);
        }
    }

    if(posi.size()>negi.size()){
        
        for(int i=0;i<negi.size();i++){
            a[i*2]=posi[i];
            a[i*2+1]=negi[i];}
            int index = negi.size()*2;
            for(int i = negi.size();i<posi.size();i++){
            a[index]=posi[i];
            index++;
        }

    }
    else
    {   
        for(int i=0;i<posi.size();i++){
            a[i*2]=posi[i];
            a[i*2+1]=negi[i];}
            int index = posi.size()*2;
            for(int i=posi.size();i<negi.size();i++){
            a[index]=negi[i];
            index++;
        }
    }
    return a;
}

int main(){
    vector<int> a={1,2,-1,-3,1,2};
    vector<int> result=rearrengeArray(a);
    for(int ele : result){
        cout<<ele<<" ";
    }
}