class Solution {
private:
    void solve(vector<int> nums, int index, vector<vector<int>>& ans){
        //base case
        if(index >= nums.size()){
            ans.push_back(nums);
            return;
        }
        unordered_set<int> used;
        for(int i = index ; i < nums.size() ; i++){
            if(used.count(nums[i])){
                continue;
            }
            used.insert(nums[i]);
            swap(nums[index],nums[i]);
            
            solve(nums, index+1, ans);
            swap(nums[index],nums[i]);
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        int index = 0;
        solve(nums, index, ans);
        return ans;
    }
};