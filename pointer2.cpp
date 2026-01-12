#include<iostream>
using namespace std;

// void increament( int*n){
//     *n+=1;
// }
// void dbl(int *p,int n){
//     for ( int i=0;i<n;i++){
//         p[i]=2*p[i];
//     }

// }



//using pointer
void swapping( int * l,int * m){
    int temp = *m;
    *m=*l;
    *l=temp;
}
//using refrence variable
void swapr( int &l,int&m){
    int temp =m;
    m=l;
    l=temp;
}

int main(){
    // int a=6;
    // increament(&a);
    // cout<<a;


    // int arr[]={ 1,4,6,5,9,3};
    //  int n = sizeof(arr) / sizeof(arr[0]);
    // dbl ( arr,n);
    // for ( int i=0;i<n;i++){
    //     cout<< arr[i]<<" ";
    // }



    //swapping 
    int a=5,b=7;
    cout<< a<<" "<<b<<endl;
    swapping(&a,&b);
     cout<< a<<" "<<b<<endl;
     swapr(a,b);
     cout<< a<<" "<<b<<endl;


}

