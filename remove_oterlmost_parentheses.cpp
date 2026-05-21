#include<bits/stdc++.h>
using namespace std;

string RemoveOutermostParentheses(string s){
int level=0;
string result="";
for(char ch : s){
    if(ch=='('){
        if(level>0) result += ch;
        level++;
    }
    else if(ch==')'){
        level--;
        if(level>0) result+=ch;
    }

    }
    return result;
}
int main(){
    string s="(()())(())";
    string result=RemoveOutermostParentheses(s);
    cout<<result;

}