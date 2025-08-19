#include<iostream>
using namespace std;

// superman => hello superman

// function prototype
void print(string name);

int main(){
print("Superman");
print("Spiderman");

    return 0;
}

void print(string name){
  cout<<"Hello "<<name<<endl;
}