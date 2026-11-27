#include<bits/stdc++.h>
using namespace std;


class  Stack{
    public:
    int arr[5];
    int minS[5];
    int top1=-1;
    int top2=-1;
    

    void push(int value){
        arr[++top1]=value;
        if(top2==-1) minS[++top2]=value;
        else{
        minS[++top2]=min(minS[top2-1],value);
        }
    }
    void pop(){
        if(top1==-1 || top2==-1) cout<<"underflow";
        
        top1--;
        top2--;
    }
    int getmin(){
        return minS[top2];
    }
};

int main(){
    Stack s;
    s.push(5);
    s.push(3);
    s.push(7);
    s.push(1);
    cout<<s.getmin()<<" ";
    s.pop();


    s.push(5);
    cout<<s.getmin();
    s.pop();
    return 0;
    
    

}