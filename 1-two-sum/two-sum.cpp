class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        if(n<2) return {};

        unordered_map<long long, int>map;
        for(int i=0;i<n;i++){
            long long complement = (long long) target - nums[i];

            if(map.find(complement) != map.end()){
                return {
                   map[complement],i
                };
            }

            map[nums[i]] =i;
        }

        return {};
    }
};