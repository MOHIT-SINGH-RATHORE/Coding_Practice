#include<iostream>
using namespace std;
inline void sqcube(int n){
    cout<<"Square of the given Number : "<<n*n<<endl;
    cout<<"Cube of the given Number: "<<n*n*n<<endl;
}
int main(){
    int num;
    cout<<"Enter the Number: ";
    cin>>num;
    sqcube(num);
    return 0;
}