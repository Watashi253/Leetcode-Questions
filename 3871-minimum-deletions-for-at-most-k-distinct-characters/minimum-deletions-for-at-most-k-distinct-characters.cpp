class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        for(char c:s){
            hash[c-'a']++;
        }

        int sum=0;

        sort(hash.begin(), hash.end());

        for(int i=0; i<26 - k; i++){
            sum+=hash[i];
        }

        return sum;
    }
};