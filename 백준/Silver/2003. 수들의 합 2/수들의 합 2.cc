#include<iostream>
#include<vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m,cnt=0;
    cin>>n>>m;
    vector<int> vec(n);
    vector<int> sum(n+1);
    sum[0]=0;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        sum[i+1]=sum[i]+vec[i];
    }
   for(int i=n;i>0;i--){
       for(int j=i-1;j>=0;j--){
           if(sum[i]-sum[j]==m){
               cnt++;
               break;
           }
       }
   }
    cout<<cnt;
}