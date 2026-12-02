// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     // head=newnode;
// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     display(head);

// }

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
// }
// int display(node* head){
//     node* temp=head;
//     int max=INT_MIN;
//     int min=INT_MAX;
//     while(temp!=NULL){
//         if(temp->data > max) max=temp->data;
//         if(temp->data < min) min=temp->data;
//         temp=temp->next;
        
//     }
//     return min;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     cout<<display(head);

// }

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
// }

// // void insertfront(node* &head, int key){
// //     node* newnode=new node(key);
// //     if(head==NULL){
// //         head=newnode;
// //         return;
// //     }
// //     newnode->next=head;
// //     head=newnode;
// // }

// // void insertlast(node* &head, int key){
// //     node* newnode=new node(key);
// //     node* temp=head;
// //     while(temp->next!=NULL){
// //         temp=temp->next;
// //     }
// //     temp->next = newnode;
    
// // }

// void insertpos(node* head,int key , int pos){
//     node* newnode=new node(key);
//     node* temp=head;
//     int c=1;
//     while(temp!=NULL){
//         if(c==pos-1) break;
//         temp=temp->next;
//         c++;
//     }
//     newnode->next=temp->next;
//     temp->next=newnode;

// }
// void display(node* head){
//     node* temp=head;
    
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
        
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     int key , pos;
//     cin>>key>>pos;
//     // insertfront(head,key);
//     //insertend(head,key);
//     insertpos(head,key,pos);
//     display(head);

// }

//reverse ll

// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
// }

// node* reverse(node* head){
//     node* prev=NULL;
//     node* curr=head;
//     node* temp;
//     while(curr!=NULL)
//     {temp=curr->next;
//     curr->next=prev;
//     prev=curr;
//     curr=temp;}
//     return prev;
// }

// int palin(node *head){
//     node *original=head;
//     node *updated=reverse(head);

//     node* temp1=original;
//     node* temp2=updated;

//     while(temp1!=NULL &&temp2!=NULL){
//         if(temp1->data!=temp2->data) return 0;
//         temp1=temp1->next;
//         temp2=temp2->next;
//     }
//     return 1;

// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     display(head);
//     node* head2=reverse(head);
//     cout<<endl;
//     display(head2);
//     if(palin(head)){
//         cout<<"palindrome";
//     }
//     else cout<<"not";
// }

// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     // head=newnode;
// }

// void delete1(node* head , int key){
//     node* temp=head;
//     while(temp!=NULL && temp->next!=NULL){
   
//         if(temp->next->data==key)
//         break;
//         temp=temp->next;
//     }
//    node* del=temp->next;
        // temp->next=del->next;
        // delete del;
// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     int key;
//     cin>>key;
//     delete1(head,key);
//     display(head);

// }


// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     // head=newnode;
// }

// void delete1(node* head){
//     node* temp=head;
//     while(temp->next->next!=NULL){
//         temp=temp->next;
//     }
//    temp->next=NULL;
// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     // int key;
//     // cin>>key;
//     delete1(head);
//     display(head);

// }

//circular ll
// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head , int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         newnode->next=head;
//         return;
//     }
//     while(temp->next!=head){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->next=head;
// }

// void insertfront(node* &head , int key){
//     node* newnode = new node(key);
//     node* temp=head;
//     while(temp->next!=head){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->next=head;
//     head=newnode;
// }
// void insertbet(node*head , int key){
    
// }
// void insertend1(node* head , int key){
//     node* newnode=new node(key);
//     node* temp=head;
//     while(temp->next!=head){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->next=head;
// }
// void display(node* head){
//     node* temp=head;
//     do{
//         cout<<temp->data<<" ";
//         temp=temp->next;        
//     }while(temp!=head);
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     int key;
//     cin>>key;
//     insertfront(head,key);
//     insertend1(head,key);
//     display(head);

// }

// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// void insertend(node* &head,int val){
//     node* newnode=new node(val);
//     node* temp=head;
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     // head=newnode;
// }

// void insert(node* &head, int key){
//     node* newnode=new node(key);
//     node* temp=head;
//     if(key<temp->data){
//         newnode->next=head;
//         head=newnode;
//         return;
//     }
//     while(temp->next!=nullptr && temp->next->data<key){
//         temp=temp->next;
//     }
//     newnode->next=temp->next;
//     temp->next=newnode;
// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
//     int key;
//     cin>>key;
//     insert(head,key);
//     display(head);
// }


//doubly ll
// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node* prev;
//     node(int val){
//         data=val;
//         next=NULL;
//         prev=NULL;
//     }
// };

// void insertend(node* &head , int val){
//     node* newnode=new node(val);
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->prev=temp;
// }
// void reverse(node* &head){
//     node* temp=NULL;
//     node* curr=head;

//     while(curr!=NULL){
//         temp=curr->prev;
//         curr->prev=curr->next;
//         curr->next=temp;
//         curr=curr->prev;

//     }
//     if(temp!=NULL){
//     head=temp->prev;
//     }
    
    
// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
    
//     display(head);
//     reverse(head);
//     cout<<endl;
//     display(head);
// }


// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;
//     node* prev;
//     node(int val){
//         data=val;
//         next=NULL;
//         prev=NULL;
//     }
// };

// void insertend(node* &head , int val){
//     node* newnode=new node(val);
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->prev=temp;
// }
// void insertbeg(node* &head, int key){
//     node* newnode=new node(key);
//     if(head==NULL){
//         head=newnode;
//         return;
//     }
//     newnode->next=head;
//     head->prev=newnode;
//     head=newnode;
// }

// void insertend1(node* head,int key){
//     node* newnode=new node(key);
//     node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=newnode;
//     newnode->prev=temp;
// }
// void insertbet(node* head,int pos,int key){
//     node* newnode=new node(key);
//     node* temp=head;
//     for(int i=1;i<pos-1;i++){
//         temp=temp->next;
//     }
//     newnode->next=temp->next;

//     temp->next=newnode;
//     temp->next->next->prev=newnode;
//     newnode->prev=temp;

// }
// void display(node* head){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     node* head=NULL;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         insertend(head,arr[i]);
//     }
    
//     display(head);
//     int key;
//     cin>>key;
//     insertbeg(head,key);
//     insertend1(head,key);
//     insertbet(head,3,key);
//     cout<<endl;
//     display(head);
// }

#include<iostream>
using namespace std;

class node{
public:
int data;
node* next;
node* prev;

node(int val){
data=val;
next=NULL;
prev=NULL;
}
};

void insertend(node* &head,int val){
node* newnode=new node(val);

if(head==NULL){
head=newnode;
return;
}

node* temp=head;

while(temp->next!=NULL){
temp=temp->next;
}

temp->next=newnode;
newnode->prev=temp;
}

void deletebeg(node* &head){
if(head==NULL){
return;
}

node* temp=head;
head=head->next;

if(head!=NULL){
head->prev=NULL;
}

delete temp;
}

void deleteend(node* &head){
if(head==NULL){
return;
}

if(head->next==NULL){
delete head;
head=NULL;
return;
}

node* temp=head;

while(temp->next!=NULL){
temp=temp->next;
}

temp->prev->next=NULL;

delete temp;
}

void deletepos(node* &head,int pos){
if(head==NULL || pos<=0){
return;
}

if(pos==1){
deletebeg(head);
return;
}

node* temp=head;

for(int i=1;i<pos && temp!=NULL;i++){
temp=temp->next;
}

if(temp==NULL){
cout<<"Invalid position";
return;
}

temp->prev->next=temp->next;

if(temp->next!=NULL){
temp->next->prev=temp->prev;
}

delete temp;
}

void display(node* head){
node* temp=head;

while(temp!=NULL){
cout<<temp->data<<" ";
temp=temp->next;
}
}

int main(){
int n;
cin>>n;

node* head=NULL;

for(int i=0;i<n;i++){
int x;
cin>>x;
insertend(head,x);
}

int choice;
cout<<"1. Delete Beginning\n";
cout<<"2. Delete End\n";
cout<<"3. Delete Position\n";
cin>>choice;

if(choice==1){
deletebeg(head);
}
else if(choice==2){
deleteend(head);
}
else if(choice==3){
int pos;
cout<<"Enter position: ";
cin>>pos;
deletepos(head,pos);
}
else{
cout<<"Invalid choice";
}

cout<<"Updated DLL: ";
display(head);

return 0;
}
