#include <string>
#include <vector>
#include<queue>

using namespace std;

typedef long long ll;

int solution(vector<int> queue1, vector<int> queue2) {
    int answer = 0,n=queue1.size();
    queue<int> q1,q2;
    ll sum1=0,sum2=0;
    
    for(int i=0;i<n;i++){
        sum1+=queue1[i];
        q1.push(queue1[i]);
        sum2+=queue2[i];
        q2.push(queue2[i]);
    }
    if((sum1+sum2)%2)return -1;
    while(answer<=4*n&&sum1!=sum2){
        int tmp;
        if(sum1>sum2){
            tmp=q1.front();
            q1.pop();
            sum1-=tmp;
            sum2+=tmp;
            q2.push(tmp);
        }
        else{
            tmp=q2.front();
            q2.pop();
            sum2-=tmp;
            sum1+=tmp;
            q1.push(tmp);
        }
        answer++;
    }
    if(sum1==sum2)return answer;
    else return -1;
}