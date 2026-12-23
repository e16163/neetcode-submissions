class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum = 0;
        int left = 0;
        int length = 10e8;
        for (int right = 0; right < nums.size(); right++) {
            sum += nums[right];
            while (sum >= target && left <= right) {
                length = min(length, right - left + 1);
                sum -= nums[left];
                left++;
            }
            if (sum >= target && left <= right) {
                length = min(length, right - left + 1);
            }
        }
        if (length == 10e8) {
            return 0;
        }
        return length;
    }
};