class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n,0);
        for(auto &e: edges){
            need[e[1]] |= 1 << e[0];
        }

        int N=1<<n;

        vector<int> dp(N,-1);
        dp[0]=0;

        for(int mask=0; mask<N; mask++){
            if(dp[mask] ==-1) continue;

            int pos=__builtin_popcount(mask)+1;

            for(int v=0; v<n; v++){
                if(mask & (1<< v)) continue;// already present
                if((mask & need[v]) != need[v]) continue;// needed nodes not present
                int newMask= mask | (1<<v);
                dp[newMask]=max(dp[newMask], dp[mask]+ score[v]*pos);
            }
        }

        return dp[N-1];
    }
};