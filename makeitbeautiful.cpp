#include<bits/stdc++.h>
using namespace std;


int makeitbeautiful(vector<int> &arr){
    map<int, int> freq;
    vector<int> duplicateValues;
    vector<int> ans;
    int n = arr.size();

    for(int i = 0; i < n; i ++){
        freq[arr[i]]++;
    }

    if(freq.size() == 1){
        cout<<"NO"<<endl;
        return 0;
    }

    sort(arr.begin(), arr.end(), greater<int>());
    for(int i = 0; i < n; i ++){
        ans.push_back(arr[i]);
        int j = i + 1;
        while(j < n && arr[i] == arr[j]){
            duplicateValues.push_back(arr[j]);
             j ++;
        }
        i = j - 1;
        
        
    }
    
    cout<<"YES"<<endl;

    for(int i = 0; i < ans.size(); i ++){
        cout<<ans[i]<< " ";
    }
    
    
    
    for(int i = 0; i < duplicateValues.size(); i ++){
        cout<<duplicateValues[i]<<" ";
    }

return 0;
    
}

int main(){

    int t;
    
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }

        makeitbeautiful(arr);
    }

    return 0;

}