/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */


class Solution {
public:
    int peakIndex(MountainArray& mountainArr) {
        int low = 1, high = mountainArr.length() - 2;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int curr = mountainArr.get(mid);
            int next = mountainArr.get(mid + 1);
            int prev = mountainArr.get(mid - 1);

            if (curr > prev && curr > next)
                return mid;

            else if (curr < next)
                low = mid + 1;

            else
                high = mid - 1;
        }

        return -1;
    }

    int searchLeft(int target, MountainArray& mountainArr, int peak) {
        int low = 0, high = peak;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int val = mountainArr.get(mid);

            if (val == target)
                return mid;

            else if (val > target)
                high = mid - 1;

            else
                low = mid + 1;
        }

        return -1;
    }

    int searchRight(int target, MountainArray& mountainArr, int peak) {
        int low = peak + 1, high = mountainArr.length() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int val = mountainArr.get(mid);

            if (val == target)
                return mid;

            else if (val > target)
                low = mid + 1;

            else
                high = mid - 1;
        }

        return -1;
    }

    int findInMountainArray(int target, MountainArray& mountainArr) {
        int peak = peakIndex(mountainArr);

        int left = searchLeft(target, mountainArr, peak);

        if (left != -1)
            return left;

        return searchRight(target, mountainArr, peak);
    }
};
