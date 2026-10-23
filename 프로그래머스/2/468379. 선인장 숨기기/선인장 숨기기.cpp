#include <string>
#include <vector>
#include<deque>
using namespace std;
int INF=500001;

vector<int> slide(vector<int> a,int w){
    vector<int> res;deque<int> dq;
    for(int j=0;j<a.size();j++){
        while(!dq.empty()&&a[dq.back()]>=a[j])dq.pop_back();
        dq.push_back(j);
        if(dq.front()<=j-w)dq.pop_front();
        if(j>=w-1)res.push_back(a[dq.front()]);
    }
    return res;
}

vector<int> solution(int m, int n, int h, int w, vector<vector<int>> drops) {
    vector<int> answer={0,0};
    vector<vector<int>> board(m,vector<int>(n,INF));
    int i=1;
    for(auto p:drops)board[p[0]][p[1]]=i++;
    
    vector<vector<int>> rowMin(m);
    for(int i=0;i<m;i++)rowMin[i]=slide(board[i],w);
    
    int cols=n-w+1;
    int best=-1;
    for(int i=0;i<cols;i++){
        vector<int> col(m);
        for(int j=0;j<m;j++)col[j]=rowMin[j][i];
        vector<int> cm=slide(col,h);
        for(int j=0;j<cm.size();j++)
            if(cm[j]>best||(cm[j]==best&&(j<answer[0]||(j==answer[0]&&i<answer[1])))){
                best=cm[j];answer={j,i};
            }
    }
    return answer;
}