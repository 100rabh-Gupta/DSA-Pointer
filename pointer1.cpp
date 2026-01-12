#include<iostream>
using namespace std;

int main(){
    // int a=6 ;
    // char c='a';
    // int * ptr =&a;

    // cout<<*ptr<<endl;
    // cout<<ptr<<endl;
    // cout<<sizeof(ptr)<<endl;


    // for the  storing  the pointer shoud be of same data type  for char pointer should be of char 
    // and for address it char it print the value 

    //   char *p1= &c;
    // cout<<*p1<<endl;
    // cout<<p1<<endl;
    // cout<<sizeof(p1)<<endl; 
    
    
//size of pointer is irrespective of data type but it only  depend on the RAM size if 4GB so size of pointer is 4 byte if 8 GB so 8 byte 


    // int b=10;
    // int *p=&b;
    // cout<<*p<<endl;
    // cout<<p<<endl;
    // cout<<sizeof(p)<<endl;
    
    

   //pointer re-decleration 

//    int c=76;
//    p=&c;

    // cout<<*p<<endl;
    // cout<<p<<endl;
    // cout<<sizeof(p)<<endl; // 8 bytes ;


    int arr[]={5,7,3,1};
    int *ptr= &arr[0];

    

   
    cout<<*ptr<<endl;
    cout<<ptr<<endl;
    cout<<sizeof(ptr)<<endl; 

      
    cout<<arr<<endl;               //gives base address
    cout<<*arr<<endl;               
    cout<<sizeof(arr)<<endl;          


    












}
