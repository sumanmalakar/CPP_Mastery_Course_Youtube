#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>v =  {5,10,15,-1,0,4};

    // for(int element : v){
    //     cout<<element<<" ";
    // }

    // for(auto it:v) cout<<it<<" ";

    // cout<<endl;

    // sort(v.begin(), v.end());

    // v.push_back(50);

    // for(auto it:v) cout<<it<<" ";

    // cout<<endl;

    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;

    // v.push_back(70);


    // set<int>s;

    // s.insert(10);
    // s.insert(30);
    // s.insert(20);
    // s.insert(10);

    // for(int x: s) cout<<x<<" ";

    // cout<<endl;
    // s.erase(10);

    // for(int x: s) cout<<x<<" ";

    // cout<<endl;


//     map<string,int>marks;

//     marks["Alice"] = 90;
//     marks["Bob"] = 80;
//     marks["John"] = 70;

//   for(auto it: marks){
//     cout<<it.first<<" => "<<it.second<<endl;
//   }

vector<int> nums = {1,2,3,1,4,3,5,2,6,1};

// unordered_map<int,int>freq;
map<int,int>freq;

for(int num:nums) freq[num]++;

cout<<"Element frequency \n";

for(auto it : freq){
    cout<<it.first<< " => "<<it.second<<endl;
}


    return 0;
}