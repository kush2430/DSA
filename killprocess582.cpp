#include<iostream>
#include<vector>
#include<map>
#include<queue>
using namespace std;
void createmapping(map<int,vector<int> >& mp, int pid[],int ppid[], int n){
    for(int i = 0; i<n; i++){
        if(ppid[i] != 0){
        mp[ppid[i]].push_back(pid[i]);
    }
}
}
vector<int> solve(map<int,vector<int> >& mp, int kill){
    queue<int>q;
    vector<int>ans;
    q.push(kill);
    while(!q.empty()){
        
            int val = q.front();
            q.pop();
            ans.push_back(val);
            if(mp.find(val) != mp.end()){
                for(auto j : mp[val]){
                    q.push(j);
                }
            }
        }
        return ans;
    }

int main(){
    int pid[6] = {100,200,300,400,500,600};
    int ppid[6] = {0,100,100,200,200,400};
    int kill = 200;
    map<int,vector<int> > mp;

    createmapping(mp,pid,ppid,6);
    vector<int>res = solve(mp,kill);

    for(auto x : res){
        cout<< x <<" ";
    }
    return 0;
}