#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<char> st;
    string s;
    int flag=1;
    getline(cin,s);
    for(int i=0;i<s.length();i++){
        st.push(s[i]);
    }
    for(int i=0;i<s.length();i++){
        if(s[i]!=st.top())
        {
            flag=0;
            break;
        } 
        st.pop();
    }
    if(flag==1) cout<<"palin";
    else cout<<"not";
}