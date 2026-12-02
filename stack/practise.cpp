// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     stack<char> st;
//     string s;
//     int flag=1;
//     getline(cin,s);
//     for(int i=0;i<s.length();i++){
//         st.push(s[i]);
//     }
//     for(int i=0;i<s.length();i++){
//         if(s[i]!=st.top())
//         {
//             flag=0;
//             break;
//         } 
//         st.pop();
//     }
//     if(flag==1) cout<<"palin";
//     else cout<<"not";
// }

// #include<iostream>
// using namespace std;

// struct node{
//     int data;
//     node* next;

// };

// class queue{
//     public:
//     node* front;
//     node* rear;

//     queue(){
//         front =nullptr;
//         rear=nullptr;

//     }

//     void equeue(int value){
//       node* newnode=new node();
//       newnode->data=value;
//       newnode->next=NULL;

//       if(front==NULL){
//         front=newnode;
//         rear=newnode;
//         return;
//       }
//       rear->next=newnode;
//       rear=newnode;
        
        
//     }
//     void dequeue(){
//         if(rear==NULL){
//             cout<<"underflow";
//             return;
//         }
//         node* temp=front;
//         front=front->next;
//         cout<<"deleted element"<<temp->data;
//         delete temp;
//         if(front==NULL){
//             rear=NULL;
//         }   
//     }
//     void min(){
//         node* temp=front;
//         node* min=front;
//         node* prevmin=NULL;
//         node* prev=NULL;

//         while(temp!=NULL){
//             if(temp->data<min->data){
//                 min=temp;
//                 prevmin=prev;
//             }
//             prev=temp;
//             temp=temp->next;
//         }
//         if(prevmin==NULL){
//             front=front->next;
//         }
//         else{
//             prevmin->next=min->next;
//         }
//         if(min==rear) rear=prevmin;

//         cout<<min->data;
//     }
//     void display(){
//         if(rear==NULL){
//             cout<<"underflow";
//             return;
//         }
//         node* temp=front;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// };
// int main(){
//     queue q;
//     q.equeue(10);
//     q.equeue(20);
//     q.equeue(30);
//     q.display();
//     q.dequeue();
//     q.display();
//     q.min();
//     q.display();





// }

//priority queue
#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
    node* front;
    node* rear;
    int p;
    node(int a,int b){
        data=a;
        p=b;
    }
};
class queue{
    public:
        node* front;
        node* rear;
    
    queue(){
        front=NULL;
        rear=NULL;
    }
    void enqueue(int val , int pr){
        node* newnode=new node(val,pr);
        newnode->next=NULL;
        if(front==NULL){
            front=newnode;
            rear=newnode;
            return;
        }
        if(pr>front->p){
            newnode->next=front;
            front=newnode;
            return;
        }
        node*temp=front;
        while(temp->next!=NULL && temp->next->p>=pr){
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;

        if(newnode->next==NULL){
            rear=newnode;
        }
    }

    void dequeue(){
        if(front==NULL){
            cout<<"underflow";
            return;
        }
        node* temp=front;
        front=front->next;
        cout<<"deleted element "<<temp->data<<" ";
        delete temp;
        if(front==NULL){
            rear=NULL;
        }
    }

    void display(){
        if(front==NULL){
            cout<<"Priority Queue is empty"<<endl;
            return;
        }

        node* temp=front;

        while(temp!=NULL){
            cout<<"Data: "<<temp->data
                <<" Priority: "<<temp->p<<endl;

            temp=temp->next;
        }
    }
};

int main(){
    queue q;

    q.enqueue(10,3);
    q.enqueue(20,1);
    q.enqueue(30,2);
    q.enqueue(40,4);

    cout<<"Priority Queue:"<<endl;
    q.display();

    cout<<endl;

    q.dequeue();

    cout<<endl;

    cout<<"After deletion:"<<endl;
    q.display();

    return 0;
}
