class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        stack<int> city;
        int n = isConnected.size();
        int res = 0;
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if(!visited[i]){
                res++;
                city.push(i);
            }
            while(!city.empty()){
                int a =city.top()   ;
                city.pop() ;
                for(int j=0;j<n;j++){
                    if(isConnected[a][j]&&!visited[j]){
                        visited[j]=true;
                        city.push(j);
                    }
                }
            }
        }
        return res;
    }
};