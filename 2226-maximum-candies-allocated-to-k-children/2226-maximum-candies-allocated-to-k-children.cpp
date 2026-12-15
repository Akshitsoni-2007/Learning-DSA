class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        long long all = accumulate(candies.begin(), candies.end(), 0LL);
        int n = candies.size();
        if (k > all)
            return 0;

        int low = 1;
        int high = *max_element(candies.begin(), candies.end());
        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sum = 0;
            for (int i = 0; i < n; i++) {
                sum += candies[i] / mid;
            }
            if(sum>=k) low = mid+1;
            else high = mid-1;
        }
        return high;
    }
};