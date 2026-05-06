#include <iostream>

#include <vector>
#include <queue>
using namespace std;

void solve(){
    int n = 8;
    vector<vector<int>> adj ={
        {},
        {6,7,8},
        {4},
        {4},
        {3,2,5},
        {4,7},
        {5,7,1},
        {5,6,1,8},
        {1,7},
        };
    int start =5;
    vector<bool> used(n+1);
    queue<int> q;
    q.push(start);
    used[start] = true;
    while(not q.empty()){
        int cur = q.front();
        q.pop();
        cout<< cur << endl;
        for (auto& el : adj[cur]){
            if (not used[el]){
                used[el] = true;
                q.push(el);
                }
            }
        }  
    }

int main(){
int t =1;
while(t--) solve();
return 0;
    }
