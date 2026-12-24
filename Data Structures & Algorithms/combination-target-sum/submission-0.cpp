class Solution {
private:
    void solve(vector<int>& candidates, vector<int> output, int index, int target, vector<vector<int>>& ans){
        if(target == 0){
            ans.push_back(output);
            return;
        }
        if(target < 0 || index >= candidates.size()) {
            return;
        }

        output.push_back(candidates[index]);

        solve(candidates, output, index, target-candidates[index], ans);
        output.pop_back();

        solve(candidates, output, index+1, target, ans);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> output;
        int index = 0;
        solve(candidates, output, index, target, ans);
        return ans;
    }
};
