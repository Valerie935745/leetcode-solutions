class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> um;
        for(int i = 0 ; i < n ; i++){
            int comp = target - nums[i];
            if(um.find(comp) != um.end() && um[comp] != i){
                return {um[comp],i};
            }
            um[nums[i]]= i;

        }
        return {};
        
    }
};