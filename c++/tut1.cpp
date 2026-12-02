#include<iostream>
using namespace std;

int main() {
    // int a = 9;
    // int sum = 0;
    // cout<<"enter a number : ";
    // cin>>a;
    
    // if(a%2==0){
    //     cout<<"even";
    // }
    // else{
    //     cout<<"odd";
    // }
    // for(int i=1;i<=a;i++){
        
    //     sum = sum + i;
    // }
    // cout<<"sum is : "<<sum;
//}


    //                prime or not 
    
    // int i=2;
    // while(i<=(a-1)){
    //     if(a%i==0){
    //         cout<<"non prime number ";
    //         return 0;
    //     }
    //     else{
    //         i++;
    //     }
        
    // }
    // if(a<=1){
    //     cout<<"not prime and not  composite";
    //     return 0;
    // }
    // else{
    // cout<< "prime number ";
    // }
    // for(int i=1;i<=a;i++){
    //     if(i%2!=0){
    //         sum = sum +i;
    //     }
    // }
    // cout<< " sum is "<< sum<<endl;
    // int i=0;
    // while(i<=a){
    //     if(i%2==0){
    //         sum +=i;
    //         cout<< "value "<<i<<endl;
    //     }
    //     i++;
        
    // }
    // cout << sum;
    int n=4;
    for(int i =0;i<n;i++){
        cout<<"2";
        for(int j=0;j<2*(n-i);j++){
            cout<<" ";
        }
        for(int j=0;j<n;j++){
            cout<<j;

        }
        cout<<endl;
    }
    return 0;
}