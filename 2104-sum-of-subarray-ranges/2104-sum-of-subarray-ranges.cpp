class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        auto maxima = [&] {  
            long long total = 0;
            vector<int> stack = {-1};  
            for (int r = 0, n = nums.size(); r <= n; r++) {
                while (stack.size() > 1 && (r == n || nums[stack.back()] <= nums[r])) {
                    int i = stack.back();
                    stack.pop_back();
                    int l = stack.back();
                    total += 1LL * nums[i] * (i - l) * (r - i);  
                }
                stack.push_back(r);
            }
            return total;
        };

        long long sum = maxima();
        ranges::transform(nums, nums.begin(), negate());
        return sum + maxima();
    }
};