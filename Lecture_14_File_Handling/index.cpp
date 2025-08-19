#include<iostream>
#include<fstream>
using namespace std;

int main(){
    // create file
//  ofstream file("data.js");

//  if(file.is_open()){
//     file<<"File created successfull \n";
//     file.close();

//  }else{
//     cout<<"Failed to create file \n";
//  }

// write into a file

// ofstream fout("data.py");

//  if(fout.is_open()){
//     fout<<"Hello , world \n";
//     fout<<"Writing to a file  \n";
//     fout.close();

//  }else{
//     cout<<"Failed to open file \n";
//  }

ifstream fin("data.txt");
string line;

if(fin.is_open()){
    while(getline(fin,line)){
        cout<<line;
    }
    fin.close();
}else{
    cout<<"failed to open file ";
}
    return 0;
}
