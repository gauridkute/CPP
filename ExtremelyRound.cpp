#include<iostream>
using namespace std;

bool check(int num){
    int count = 0;
    while(num > 0){
        int d = num % 10;
        if(d != 0){
            count ++;
        }
        num /= 10;
    }
    return count == 1;
}

int main(){
    vector <int> ans;
    
    for(int i = 0; i < 1e7; i ++){
        if(check(i)){
            ans.push_back(i);
        }
    }
    
    int t;
    cin>>t;
    
    while(t --){
        int n;
        cin>>n;
        int count = 0;
        for(auto it: ans){
            if(it <= n){
                count ++;
            }
        }
        cout<<count<<endl;
        
    }
}