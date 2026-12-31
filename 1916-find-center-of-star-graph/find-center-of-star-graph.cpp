class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> hash;

        for(auto a: edges){
            hash[a[0]]++;
            hash[a[1]]++;
        }

        int mx=0, mxN=0;
        for(auto [k,v]: hash){
            if(mx<v){
                mxN=k;
                mx=v;
            }
        }

        return mxN;
    }
};