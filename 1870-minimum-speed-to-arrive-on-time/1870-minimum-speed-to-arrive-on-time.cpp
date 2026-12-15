class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int n = dist.size();
        if(n > ceil(hour)) return -1;

        int low = 1;
        int high = 10000000;

        while(low<=high){
            int mid = low+(high-low)/2;

            double time = 0;
            for(int i = 0; i<n-1; i++){
                time += ceil((double)dist[i]/mid);
            }
            time += (double)dist[n-1]/mid;
            if(time>hour) low = mid+1;
            else high = mid-1;
        }
        return low;
    }
};