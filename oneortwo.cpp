// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;

int countTwos(vector<int> &arr){
    map<int, int> mp;
    int ans = 0;
    int count = 0;
    for(int i = 0; i < arr.size(); i ++){
        mp[arr[i]]++;
    }
    if(mp[2] == 0){
        cout<<"1"<<endl;
    } 
    else if(mp[2] % 2 != 0 ){
        cout<<"-1"<<endl;
    }
    else{
        for(int i = 0; i < arr.size(); i ++){
            if(arr[i] == 2){
                count ++;
            }
            if(count == (mp[2] - count)){
                cout<<i+1<<" ";
                return 0;
            }
        }
    }
    
    return 0;
}

int main() {
    int t;
    cin>>t;
    while(t --){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i ++){
            cin>>arr[i];
        }
        countTwos(arr);
        
        
    }

    return 0;
}