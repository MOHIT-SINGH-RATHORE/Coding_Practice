#include<iostream>
using namespace std;
class test{
    int code;
    static int count;
    public:
        void setCode(void){
            code=++count;
        }
        void showCode(void){
            cout<<"Object Number: "<<code<<"\n";
        }
        static void showCount(void){
            cout<<"Count: "<<count<<"\n";
        }   
};
int test::count;    
int main(){
    test t1, t2, t3;
    t1.setCode();
    t1.showCode();
    test::showCount();
    
    t2.setCode();
    t2.showCode();
    test::showCount();
    
    t3.setCode();
    t3.showCode();
    test::showCount();
    
    return 0;
}