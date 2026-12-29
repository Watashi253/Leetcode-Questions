class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1, 0);

        for(int i=0; i<n; i++){
            int v=lights[i];
            if(v>0){
               int l= max(0, i - v);
               int r= min(n - 1, i + v);
               diff[l]+=1;
               diff[r+1]-=1;
            }
        }

        int c=0;
        int active=0;
        for(int i=0; i<n; i++){
            active += diff[i];
            if(active==0){
                    c++;
                if (i + 1 < n) active += diff[i + 1];
                if (i + 2 < n) active += diff[i + 2];
                i+=2;
            }
        }

        return c;
    }
};