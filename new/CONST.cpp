#include<iostream>
using namespace std;
int main(){

    // const int x=8; // x is constant
    // // x=7; this will not be print out in terminal;
    // cout<<x;


// 2. const with ppinters;
// int const *a=new int ;
// const int *a= new int ; // CONST data , but non const pointer;
// *a =2;
// cout<<*a<<endl;
// // *a=56; cants change the value of pointer;
// int b= 5;
// a=&b; //pointer itself can be reassigned;
// cout<<*a<<endl;




// // const pointer ,bit non const data ;
// int *const a=new int(67);
// *a=23;
// cout<<*a<<endl;
// int b=89;
// // a=&b; nahhi clega cause pointer const hai
// // cout<<*a<<endl;


// const pointer , const data;  
const int *const a = new int(178);
cout<< *a <<endl;






     return 0;
   






}