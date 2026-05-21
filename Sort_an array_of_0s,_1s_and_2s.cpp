// //brute force
// #include<bits/stdc++.h>
// using namespace std;
// void sortZeroOneTwo(vector<int>& num){
//     int count0=0,count1=0,count2=0;
//     int n=num.size();
//     for(int i=0;i<n;i++){
//         if(num[i]==0) count0++;
//         else if(num[i]==1) count1++;
//         else count2++;


//     }
//     int index = 0;
//     while(count0--){
//         num[index++]=0;
//     }
//     while(count1--){
//         num[index++]=1;
//     }
//     while(count2--){
//         num[index++]=2;
//     }

// }
// int main(){
//     vector<int> num={0,2,1,0,1,2,0,2,0,1,0,1,0,1};
//     sortZeroOneTwo(num);
//     for(int x : num){
//         cout<<x<<" ";

//     }

// }

//better solution

// #include<bits/stdc++.h>
// using namespace std;
// void SortZeroOneTwo(vector<int>& num){
//     int count0=0,count1=0,count2=0;
//     int n=num.size();
//     for(int i=0;i<n;i++){
//         if(num[i]==0) count0++;
//         else if(num[i]==1) count1++;
//         else count2++;

// }

// for(int i=0;i<count0;i++){
//     num[i]=0;

// }
// for(int i=count0;i<count0+count1;i++){
//     num[i]=1;

// }
// for(int i=count0+count1;i<n;i++){
//     num[i]=2;

// }
// }
// int main(){
//     vector<int> num={0,2,1,0,1,2,0,2,0,1,0,1,0,1};
//     SortZeroOneTwo(num);
//     for(int x : num){
//         cout<<x<<" ";

//     }
// }

//optimal solution

#include<bits/stdc++.h>
using namespace std;

void SORTZEROONETWO(vector<int>& num){
    int n=num.size();
    int low =0,mid=0,high=n-1;
    while(mid<=high){
        if(num[mid]==0){
            swap(num[mid], num[low]);
            mid++;
            low++;
        }
        else if(num[mid]==1){
            mid++;

        }
        else{
            swap(num[mid],num[high]);
            high--;
        }
        
            
    }
}
int main(){
    vector<int> num={0,2,1,0,1,2,0,2,0,1,0,1,0,1};
    SORTZEROONETWO(num);
    for(int x : num){
        cout<<x<<" ";

    }
}
