#include<bits/stdc++.h>
using namespace std;
int main(){
    // char array are terminated by '\0'
    char word[]={'a','b','c','d'};//out put abcd�@
    char word1[]={'a','b','c','d','\0'};//out put abcd 
    cout<<word1<<endl;
    //string literals(which is that the value is fixed)
    char word2[]={"hello world"};
    cout<<word2<<endl;
    //cin.getline
    char sentence[70];
    cin.getline(sentence, 40, '.');
    cout<<sentence;
}