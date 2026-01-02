#include<iostream>
#include<thread>
#include<functional>
using namespace std;

int lock_flag = 0;
class thread_obj{
    public:
    void operator()(int &x){
        for(int i=0;i<10000;i++){
            while(lock_flag!=0);
            lock_flag = 1;
            x++;
            lock_flag = 0;
        }
    }
};

int main(){
    int x = 0;
    thread_obj obj;
    thread t1(obj,ref(x));
    thread t2(obj,ref(x));
    t1.join();
    t2.join();
    cout<<x<<endl;
    
}