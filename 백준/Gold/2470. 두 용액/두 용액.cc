#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;cin>>n;
    vector<int> li(n);
    for(int i=0;i<n;i++){
        cin>>li[i];
    }
    sort(li.begin(),li.end());

    if(li.size()==2||li[0]>0){
        cout<<li[0]<<" "<<li[1];
        return 0;
    }
    if(li[li.size()-1]<0){
        cout<<li[li.size()-2]<<" "<<li[li.size()-1];
        return 0;
    }
    
    pair<int,int> answer;
    int res=2000000000;
    int l=0,r=li.size()-1;
    while(l<r){
        int num=abs(li[l]+li[r]);
        if(num==0){
            cout<<li[l]<<" "<<li[r];
            return 0;
        }
        else{
            if(res>num){
                answer={li[l],li[r]};
                res=num;
            }
            if(abs(li[l+1]+li[r])<abs(li[l]+li[r-1])){
                l++;
            }
            else r--;
        }
    }
    cout<<answer.first<<" "<<answer.second;
}