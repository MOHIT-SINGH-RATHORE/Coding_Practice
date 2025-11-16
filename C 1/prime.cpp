#include<iostream>
using namespace std;
int main(){
    int min,max,fact=0;
    cout<<"Enter the maximum and minimum limit: ";
    cin>>max>>min;
    cout<<"Prime numbers between the given range are: ";
    for(int i=min;i<=max;i++){
        
        for(int j=1;j<=i;j++){
            if(i%j==0){
                fact++;
            }
        }
        if(fact==2){
            cout<<i<<" ";
        }
        fact=0;
    }
    return 0;
}
