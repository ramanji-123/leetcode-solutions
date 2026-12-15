
class Solution {
public:
    int countPairs(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());

        int count = 0;

        int f = 0;
        int l = nums.size() - 1;

        while (f < l) {

            int sum = nums[f] + nums[l];

            if (sum < target) {
                count += (l - f);
                f++;
            }
            else {
                l--;
            }
        }

        return count;
    }
};
