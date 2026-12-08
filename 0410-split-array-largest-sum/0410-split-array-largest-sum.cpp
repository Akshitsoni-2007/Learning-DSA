class Solution {
public:
    bool split(vector<int>& nums, int k, int max){
        int part = 1; 
        long long sum = 0;

        for(int i = 0; i<nums.size(); i++){
            if(sum + nums[i] <= max){
                sum += nums[i];
            }
            else{
                part++;
                sum = nums[i];
            }
            if(part>k) return false;
        } 
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        if(nums.size()<k) return -1;

        int low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0);

        while(low<=high){
            long long mid = low+(high-low)/2;

            if(split(nums, k, mid)) high = mid-1;
            else low = mid+1;
        }
        return low;
    }
};