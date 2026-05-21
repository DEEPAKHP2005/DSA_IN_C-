#include<bits/stdc++.h>
using namespace std;
bool possibleBouquet(vector<int> &days,int day,int m,int k){
    int n=days.size();
    int count=0;
    int bouquet=0;
    for(int i=0;i<n;i++){
        if(days[i]<=day){
            count++;
        }
        else{
            bouquet += (count/k);
            count = 0;
        }
        
        }
        bouquet += (count/k);// when loop ends but else condition not come then this is for  calculate the remaining days 
        return bouquet >=m;
}
int binarySearching(vector<int> &days,int m,int k){
    int high= *max_element(days.begin(),days.end());
    int low= *min_element(days.begin(),days.end());
    int ans=-1;
    while(low<=high){
        int mid=(low+high)/2;
        bool possibility=possibleBouquet(days,mid,m,k);
        if(possibility==true){
            high=mid-1;
            ans=mid;
        }
        else low=mid+1;
    }
    return ans;
}
int main(){
    vector<int> days={7, 7, 7, 7, 13, 11, 12, 7};
    int m=3;
    int k=2;
    int result=binarySearching(days,m,k);
    cout<<result;
}

