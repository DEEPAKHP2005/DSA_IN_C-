#include<bits/stdc++.h>
using namespace std;
int calculateTotalHours(vector<int>& piles, int speed) {
        int totalH = 0;
        // for (int bananas : piles) {
        //     totalH += ceil((double)bananas / speed);
        // }
        // return totalH;
        int n=piles.size();
        
        for(int i=0;i<n;i++){
            
            totalH += ceil((double)piles[i]/speed);
        }
        return totalH;
    }
int miniEatingspeed(vector<int>& piles, int h){
    int max_elementt = *max_element(piles.begin(),piles.end());
    int low=1;
    int high=max_elementt;
    int ans=INT_MAX;
    while(low<=high){
        int mid=(low+high)/2;
        int totalH=calculateTotalHours(piles,mid);
        if(totalH<=h){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return ans;

}
int main(){
    vector<int> piles={30,11,23,4,20};
    int h=5;
    int result=miniEatingspeed(piles,h);
    cout<<result;
}