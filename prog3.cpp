//pre
// #include<bits/stdc++.h>
// using namespace std;

// class number{
//     public:
//     int n;
//     number(int n):n(n) {}
//     void operator++(){
//         ++n;
//     }
//     void show(){
//         cout<<n<<endl;
//     }
// };
// int main(){
//     number n1(10);
//     n1.show();
//     ++n1;
//     n1.show();
// }

//post
// #include<bits/stdc++.h>
// using namespace std;

// class number{
//     public:
//     int n;
//     number(int n):n(n) {}
//     void operator++(int){
//         n++;
//     }
//     void show(){
//         cout<<n<<endl;
//     }
// };
// int main(){
//     number n1(10);
//     n1.show();
//     n1++;
//     n1.show();
// }

// binary 
// #include<iostream>
// using namespace std;
// class Number{
//     public:
//     int n;
//     Number(int n): n(n){}
//     void operator++(int){
//         n++;
//     }
//     void operator+=(const Number &x){
//         n+=x.n;
//     }
//     void show(){
//         cout<<n<<endl;
//     }
// };
// int main(){
//     Number n1(10);
//     Number n2(20);
//     n1.show();
//     n2.show();
//     n1+=n2;
//     n1.show();
//     n2.show();
// }




// for three variables :-
#include<iostream>
using namespace std;
class Number{
    public:
    int n;
    Number(int n): n(n){}
    void operator++(int){
        n++;
    }
    void operator+=(const Number &x){
        n+=x.n;
    }
    Number operator+(const Number &x){
        return Number(n+x.n);
    }
    void show(){
        cout<<n<<endl;
    }
};
int main(){
    Number n1(10);
    Number n2(20);
    Number n3 = n1+n2;
    n3.show();
    return 0;
}

#include<iostream>
using namespace std;
class Number{
    public:
    int n;
    Number(int n): n(n){}
    void operator++(int){
        n++;
    }
    void operator+=(const Number &x){
        n+=x.n;
    }
    Number operator+(const Number &x){
        return Number(n+x.n);
    }
    void show(){
        cout<<n<<endl;
    }
};
int main(){
    Number n1(10);
    Number n2(20);
    Number n3 = n1+n2;
    n3.show();
    return 0;
}