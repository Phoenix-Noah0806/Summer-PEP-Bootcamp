#include <iostream>
#include <string>
using namespace std;

// Function to compress the string
string compressString(string s)
{
    string str="";
    int count=1;
    for(int i=0;i<s.length()-1;i++){
        if(s[i]==s[i+1]){
            count++;
        }
        else{
            str.push_back(s[i]);
            if(count>1){
                str+=to_string(count);
                
            }
            count=1;
        }
        

    }str.push_back(s[s.length() - 1]);
        if (count > 1)
        {
            str += to_string(count);
        }
    return str;

}


int main()
{
    string s;
    cin >> s;

    string st=compressString(s);
    cout<<st;

    return 0;
}