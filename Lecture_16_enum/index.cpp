#include<iostream>
using namespace std;

// enum Day {Monday,Tuesday,Wednesday,Thursday};

enum class Status {Pending,Success,Failed};

int main(){
    // Day today = Wednesday;
    // cout<<today<<endl;
    // if(today == 2){
    //     cout<<"It's mid week \n";
    // }
    Status s = Status::Success;

    if(s == Status::Success){
        cout<<"task was successful ";
    }


    return 0;
}