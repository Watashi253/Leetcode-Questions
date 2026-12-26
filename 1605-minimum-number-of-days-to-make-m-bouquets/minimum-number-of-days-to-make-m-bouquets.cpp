class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int l = INT_MAX, h = INT_MIN;
        int n = bloomDay.size();

        for (int i : bloomDay) {
            h = max(h, i);
            l = min(l, i);
        }

        int ans = -1;

        while (l <= h) {
            int mid = l + (h - l) / 2;

            int bqts = 0, flowers = 0;
            for (int i = 0; i < n; i++) {
                if (bloomDay[i] <= mid) {
                    flowers++;
                    if (flowers == k) {
                        bqts++;
                        flowers = 0;
                    }
                } else {
                    flowers = 0;
                }
            }

            if (bqts >= m) {
                ans = mid;
                h = mid - 1;
            } else
                l = mid + 1;
        }

        return ans;
    }
};