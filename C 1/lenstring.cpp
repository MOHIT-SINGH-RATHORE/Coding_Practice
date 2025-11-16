#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"Enter the String: ";
    getline(cin,str);
    int i=0;
    while(str[i]){
        i++;
    }
    cout<<"Length of String is: "<<i;
    return 0;
}