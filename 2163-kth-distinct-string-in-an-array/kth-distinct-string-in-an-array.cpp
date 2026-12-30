class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> hash;

        for(auto a: arr){
            hash[a]++;
        }

        int c=0;
        for(auto a: arr){
            if(hash[a]==1) c++;
            if(c==k) return a;
        }

        return "";
    }
};