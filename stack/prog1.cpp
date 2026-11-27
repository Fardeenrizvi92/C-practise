// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     stack<int> st;
//     string s="23*4-2/";
//     for(int i=0;i<s.length();i++){
//         char c=s[i];
//         if(isdigit(c)){
//             st.push(c-'0');
//         }
//         else{
//             int first=st.top();
//             st.pop();
//             int second=st.top();
//             st.pop();
//             if(c=='*') st.push(second*first);
//             else if(c=='/') st.push(second/first);
//             else if(c=='+') st.push(second+first);
//             else if(c=='-') st.push(second-first);
//             else{
//                 cout<<"Invalid input";
//                 return 0;
//             }
//         }
//     }
//     cout<<st.top();
//     return 0;
// }

// //STACK IMPLEMENTATION OF THE EXPRESSION
// #include <iostream>
// #include <stack>
// #include <cctype>
// using namespace std;

// int main()
// {
//     string exp;

//     cout << "Enter postfix expression: ";
//     cin >> exp;

//     stack<int> s;

//     // Traverse the expression from left to right
//     for (int i = 0; i < exp.length(); i++)
//     {
//         char ch = exp[i];

//         // If the character is a number
//         if (isdigit(ch))
//         {
//             int value = ch - '0';
//             s.push(value);
//         }

//         // If the character is an operator
//         else
//         {
//             // First operand
//             int B = s.top();
//             s.pop();

//             // Second operand
//             int A = s.top();
//             s.pop();

//             int result;

//             // Perform the operation
//             if (ch == '+')
//             {
//                 result = A + B;
//             }
//             else if (ch == '-')
//             {
//                 result = A - B;
//             }
//             else if (ch == '*')
//             {
//                 result = A * B;
//             }
//             else if (ch == '/')
//             {
//                 result = A / B;
//             }

//             // Push result back into stack
//             s.push(result);
//         }
//     }

//     // Final answer is at the top
//     cout << "Answer = " << s.top();

//     return 0;
// }

//stack problem 
#include<bits/stdc++.h>


using namespace std;
int main(){
    vector<int> v={2,1,13,5,2,4,6};
    int n=v.size();
    vector<int> ans(n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        if(st.empty()){
            ans[i]=-1;
            st.push(v[i]);
        }
        else{
            if(st.top()>v[i]){
                ans[i]=st.top();
                st.push(v[i]);
            }
            else{
                while(!st.empty()&& st.top()<v[i])
                st.pop();
                if(st.empty()) ans[i]=-1;
                else ans[i]=st.top();
                st.push(v[i]);

            }
        }
    }
    for(int i:ans){
        cout<<i<<" ";
    }

}

//solve the similar problem like previous greater element , next smaller element and previous smaller element 

