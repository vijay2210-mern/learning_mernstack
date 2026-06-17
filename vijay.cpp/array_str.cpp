#include <iostream>
using namespace std;

bool calLower(string st){
    int count =0;
    for(int i=0; i<st.length(); i++){
        if(st[i] >='a' && st[i] <='z'){
            count+=1;
        
        }
    }
    cout<<count;
}

bool swaping(string st1, string st2){
    int diff =0;
    char diffchar1 ,diffchar2;
    if(st1.length() !=  st2.length()){
        return false;
    }
    for(int i=0; i<st1.length(); i++){
        if(st1[i] != st2[i]){
            if(!diff){
                diffchar1 =st1[i];
                diffchar2 = st2[i];
            }else{
                if(st1[i] != diffchar2 || st2[i] != diffchar2){
                    return false;
                }
            }
            diff++;
        }
        if(diff>2){
            return false;
        }
    }

    if(diff == 1){
        cout<<"ista a true";
        return false;
    }

    return true;
}


bool close(string st3, string st4){
    if(st3.length() != st4.length()){
        return false;
    }
    char diffchar1 , diffchar2;
    for(int i=0; i<st3.length(); i++){
        if(st3[i] != st4[i]){
           
        }
    }


}

 bool isvalid(string st){
    int count =0;
    char frequency[200] ={0};
    for(int i=0; i<st.length(); i++){
        if(st[i] == '(' || st[i] == '{' || st[i] == '['){
            frequency[st[i]]++;
        }else if(st[i] == ')' || st[i] == '}' || st[i] == ']'){
          frequency[st[i]]--;
        }

        if(frequency[i]<0){
            return false;
        }
    }
    return frequency == 0;
}


int main(){
    string st = "{()}";
   cout<<isvalid(st);
   
    

}