class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<long long,int> freq;
        freq.reserve(nums.size()*2);
        freq[0] = 1;            // empty prefix
        long long sum = 0;
        int count = 0;
        for (int x : nums) {
            sum += x;
            long long need = sum - k;
            auto it = freq.find(need);
            if (it != freq.end()) count += it->second;
            freq[sum] += 1;
        }
        return count;
    }
};
