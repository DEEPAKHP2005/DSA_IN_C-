#include<bits/stdc++.h>
using namespace std;
int main(){

pair<int, int> p={1, 3};
cout<<p.second<<endl;
pair<int, pair<int, int>> q ={1,{2,4}};
cout<<q.second.second<<endl;
pair<int, int> arr[]={{1,2},{3,4},{5,6}};
cout<<arr[1].second<<endl;




// vector function in c++

vector<int> v;
v.push_back(1);
v.emplace_back(2);

vector<pair<int, int>> vec;
vec.push_back({1,2});
vec.emplace_back(1,2);

vector<int> v1(5,20);
vector<int> v2(5);
for(auto x : v){
        cout << x << " ";
    }
    cout << endl;
}


