class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i : nums){
            mp[i]++;
        }

        int max_count = 0;
        int max_value = 0;
        for(auto &val : mp){
            if(val.second > max_count){
                max_count = val.second;
                max_value = val.first;
            }
        }
        return max_value;
    }
};