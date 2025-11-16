#include<iostream>
using namespace std;
int main(){
    string str,rev;
    int len;
    cout<<"Enter the String u want to reverse: ";
    getline(cin,str);
    len=str.length();
    cout<<"Reverse of the Given String is: ";
    for(int i=len-1;i>=0;i--){
            cout<<str[i];
    }
      return 0;
}
