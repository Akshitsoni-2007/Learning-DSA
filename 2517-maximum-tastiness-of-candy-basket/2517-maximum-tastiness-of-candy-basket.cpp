class Solution {
public:
    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(), price.end());

        int low = 0;
        int high = price.back()-price.front();

        while(low<=high){
            int mid = low+(high-low)/2;
            int count = 1;
            int last = price[0];
            for(int i = 1; i<price.size(); i++){
                if(price[i] - last >= mid){
                    count++;
                    last = price[i];
                }
            }
            if(count>=k) low = mid+1;
            else high = mid-1;
        }
        return high;
    }
};