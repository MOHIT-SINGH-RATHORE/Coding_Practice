#include<iostream>
using namespace std;
class Myclass{
    private:
            static int count;
    public:
            Myclass(){
                count++;
            }
            ~Myclass(){
                count--;
            }
            static int getCount(){
                return count;
            }
};
int Myclass::count=0;
int main(){
    Myclass obj1;
    Myclass obj2;
    Myclass obj3;
    Myclass obj4;
    cout<<"Number of Objects: "<<Myclass::getCount()<<"."<<endl;
    return 0;
}