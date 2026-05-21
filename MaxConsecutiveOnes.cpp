#include<bits/stdc++.h>
using namespace std;
int findMaxConsecutiveOnes(vector<int> &num){
    int n=num.size();
    int maxi=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(num[i]==1){
            count++;
        }
        else{
            count=0;
        }
        if(count>maxi){
            maxi =count;

        }
        
        //maxi=max(maxi,count);
    }
    

    return maxi;
}
int main(){
    vector<int> num={0, 1, 1, 0, 1, 1, 1, 0, 0, 1, 1, 1, 1,};
    int result=findMaxConsecutiveOnes(num);
    cout<<"The maximum consective of ones is: "<<result;
}
