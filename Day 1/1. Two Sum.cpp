class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashMap;

        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];

            if (hashMap.count(need)) {
                return {hashMap[need], i};
            }else{
                hashMap[nums[i]]=i;
            }
        }

        return {};
    }
};