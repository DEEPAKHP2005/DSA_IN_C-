 // Hashing function 
#include<algorithm> // for sorting 
#include<iostream>
using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++)
//     {
//        cin>>arr[i];
//     }
//     int hash[13]={0};
//     for(int i=0;i<n;i++){
//         hash[arr[i]]++;
//     }
//     int q;
//     cin>>q;
//     while(q--){
//         int number;
//         cin>>number;
//         cout<<hash[number]<<endl;
//     }
//     return 0;
// }
// input 
/*5
1 3 3 1 1
6 = q 
1
2
3
4
6*/

// out put 
/*3
0
2
0
0
0*/

    // chat gpt code 

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int n;
//     cin >> n;

//     int arr[n];   // ✅ now correct

//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }

//     int hash[13] = {0};

//     for(int i = 0; i < n; i++){
//         hash[arr[i]]++;
//     }

//     int q;
//     cin >> q;

//     while(q--){
//         int number;
//         cin >> number;   // ✅ missing line added
//         cout << hash[number] << endl;
//     }

//     return 0;
// }

// finding the character in string 
int main(){
    string s;
    cin>>s;
    int hash[26]={0};
    for(int i=0;i<s.size();i++){  
        hash[s[i]-'a']++;
    }
    int q;
    cin>>q;
    while(q--){
        char c;
        cin>>c;
        cout<<hash[c -'a']<<endl;
    }
    sort(s.begin(), s.end());  // for sroting of string 
    s.erase(unique(s.begin(), s.end()), s.end()); // removes duplicates
    cout << s<<endl;
    for(int i=0;i<s.size();i++)
    {
        cout<<hash[i];
    }

}

// working of foor loop
/*
This program counts the frequency of each character in a string using hashing.

Step 1:
Take input string
Example: s = "ababc"

Step 2:
Create a hash array of size 26 (for a–z) and initialize all values to 0
int hash[26] = {0};

Step 3:
Traverse the string using a for loop

for(int i = 0; i < s.size(); i++){
hash[s[i] - 'a']++;
}

Logic:

* 'a' - 'a' = 0 → index 0
* 'b' - 'a' = 1 → index 1
* 'c' - 'a' = 2 → index 2

Each time a character appears, its count increases by 1

Dry Run for "ababc":

i=0 → 'a' → hash[0]++ → a=1
i=1 → 'b' → hash[1]++ → b=1
i=2 → 'a' → hash[0]++ → a=2
i=3 → 'b' → hash[1]++ → b=2
i=4 → 'c' → hash[2]++ → c=1

Final Frequency:
a → 2
b → 2
c → 1

Step 4:
Take number of queries (q)

Step 5:
For each query:

* Input a character
* Print its frequency using:
  hash[c - 'a']

Example:
Input:
a → Output: 2
b → Output: 2
c → Output: 1

Time Complexity:
O(n) for building hash
O(1) for each query

Conclusion:
This method is very fast because we preprocess the string once
and then answer each query instantly.
*/

