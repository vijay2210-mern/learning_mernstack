#include <iostream>
using namespace std;

bool isAnagram(string st1,  string st2){
    int count[26] ={0};
    if(st1.length() != st2.length()){
        cout<<"not anagram";
        return false;
    }
    for(int i=0; i<st1.length(); i++){
         count[st1[i] -'a']++;
    }

    for(int i=0; i<st2.length(); i++){
        if(count[st2[i]- 'a'] == 0){
            cout<<"not anagram";
            return false;
            
        }
        count[st2[i] -'a'] --;
    }
    cout<<"its a anagram";
    return true;
}

int main(){
    string st1 = "anagram";
    string st2 = "nagaram";
    isAnagram(st1 ,st2);

}