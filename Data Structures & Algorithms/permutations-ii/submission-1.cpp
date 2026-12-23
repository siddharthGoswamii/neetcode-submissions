class Solution {
private:
    void solve(vector<int> nums, map<vector<int>,int>& mp, int index){
        //base case
        if(index >= nums.size()){
            mp[nums]++;
            return;
        }
        for(int i = index ; i < nums.size() ; i++){
            swap(nums[index],nums[i]);
            solve(nums, mp, index+1);
            swap(nums[index],nums[i]);
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        map<vector<int>, int> mp;
        int index = 0;
        solve(nums, mp, index);
        for(auto it:mp){
            ans.push_back(it.first);
        }
        return ans;
    }
};