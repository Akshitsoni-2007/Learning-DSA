class Solution {
public:
    bool canPlace(vector<int>& arr, int m, int minForce){
        int balls = 1;
        int last = arr[0];
        for(int i = 1; i<arr.size(); i++){
            if(arr[i]-last >= minForce){
                balls++;
                if(balls>=m) return true;
                last = arr[i];
            }
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(), position.end());
        int low = 0;
        int high = position[n-1] - position[0];

        while(low<=high){
            int mid = low+(high-low)/2;

            if(canPlace(position, m, mid)) low = mid+1;
            else high = mid-1;
        }
        return high;
    }
};