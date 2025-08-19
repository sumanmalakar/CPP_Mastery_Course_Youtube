#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Q.1
    // string str = "Suman";

    // reverse(str.begin(), str.end());

    // cout<<str<<endl;

    // Q.2
    // string str = "Suman@1";
    // int vowels = 0, cons = 0;
    // for (char ch : str)
    // { if (isalpha(ch))
    //     {
    //         char lower = tolower(ch);
    //         if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
    //             vowels++;
    //         else
    //             cons++;
    //     }
    // }

    // cout<<"Vowels count = "<<vowels<<endl<<"Cons count = "<<cons;

    // Q . 4.
    // string str = "SU23MAN@123456";

    // string result = "";
    // for(char ch: str){
    //     if(!isdigit(ch)){
    //      result += ch;
    //     }
    // }

    // cout<<result;

    // Q.5
    // string str = "abac";
    // string result = "";

    // for (char ch : str)
    // {
    //     bool found = false;
    //     for (char r : result)
    //     {
    //         if (r == ch)
    //         {
    //             found = true;
    //             break;
    //         }
    //     }
    //     if (!found)
    //         result += ch;
    // }
    // cout << "Original = " << str << endl;
    // cout << "New = " << result << endl;

    // Q .5
    // string str = "abacb";

    // int freq[256] = {0};

    // for(char ch: str){
    //     freq[ch]++;
    // }

    // char result = '\0';
    // for(char ch: str){
    //     if(freq[ch] == 1){
    //         result = ch;
    //     }
    // }


    // if(result != '\0'){
    //     cout<<"First Non repeating char = "<<result;
    // }else{
    //     cout<<"No non-repeating char";
    // }

    // Q 6.
        string str = "abacbde";

    int freq[256] = {0};

    for(char ch: str){
        freq[ch]++;
    }
    cout<<"Frequency of character = "<<endl;
    for(int i=0; i<256; i++){
        if(freq[i]>0){
            cout<<(char)i<<" : "<<freq[i]<<endl;
        }
    }

    return 0;
}