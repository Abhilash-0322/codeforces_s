#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;


        vector<int>arr(n);

        int ans=1e8;

        for(int i=0;i<n;i++){
            cin>>arr[i];
            // if(arr[i]==1 || arr[i]==3 || arr[i]==4 || arr[i]==6){
            //     ans=min(arr[i],ans);
            // }
            if(arr[i]%3!=2){
                ans=min(arr[i],ans);
            }
        }

        cout<<(ans==1e8?-1:ans)<<endl;
    }
}