#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec = {1,2,3,4,6,8,10};
    int j=1;
    for(int i=0; i<vec.size(); i++){
        if(vec[i] != j){
             cout<<j;
             if(vec[i] >j){
                
            
        }
        
        j++;
    }
    return 0;
}
}