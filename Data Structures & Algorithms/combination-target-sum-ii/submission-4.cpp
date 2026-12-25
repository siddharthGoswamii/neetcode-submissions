
class Solution {
private:
    void solve(vector<int>& candidates,
               vector<int>& output,
               int index,
               int target,
               vector<vector<int>>& ans) {

        // Target achieved
        if(target == 0) {
            ans.push_back(output);
            return;
        }

        // Invalid or impossible branch
        if(index >= candidates.size() ||
           candidates[index] > target) {
            return;
        }

        // Choice 1: Include
        output.push_back(candidates[index]);

        solve(candidates, output, index + 1,
              target - candidates[index], ans);

        // Backtrack
        output.pop_back();

        // Choice 2: Exclude
        int nextIndex = index + 1;

        // Skip duplicate elements
        while(nextIndex < candidates.size() &&
              candidates[nextIndex] == candidates[index]) {
            nextIndex++;
        }

        solve(candidates, output, nextIndex,
              target, ans);
    }

public:
    vector<vector<int>> combinationSum2(
        vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> output;

        solve(candidates, output, 0, target, ans);

        return ans;
    }
};
