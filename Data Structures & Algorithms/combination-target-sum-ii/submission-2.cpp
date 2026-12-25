class Solution {
private:
    void solve(vector<int>& candidates, int index, int target,
               vector<int>& output, vector<vector<int>>& ans) {

        if(target == 0) {
            ans.push_back(output);
            return;
        }

        for(int i = index; i < candidates.size(); i++) {

            // Skip duplicate elements at the same recursion level
            if(i > index && candidates[i] == candidates[i-1])
                continue;

            // No need to explore larger elements
            if(candidates[i] > target)
                break;

            output.push_back(candidates[i]);

            solve(candidates, i+1, target-candidates[i],
                  output, ans);

            output.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> output;

        sort(candidates.begin(), candidates.end());

        solve(candidates, 0, target, output, ans);

        return ans;
    }
};
// class Solution {
// private:
//     void solve(vector<int> candidates, vector<int> output, int index, int target,  map<vector<int>, int>& mp){
//         if(target == 0){
//             mp[output]++;
//             return;
//         }
//         if(target < 0 || index >= candidates.size()){
//             return;
//         }

//         output.push_back(candidates[index]);
//         solve(candidates, output, index+1, target - candidates[index], mp);
//         output.pop_back();
//         solve(candidates, output, index+1, target, mp);
//     }
// public:
//     vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
//         sort(candidates.begin(),candidates.end());
//         vector<vector<int>> ans;
//         map<vector<int>, int> mp;
//         vector<int> output;
//         int index = 0;
//         solve(candidates, output, index, target, mp);

//         for(auto it:mp){
//             ans.push_back(it.first);
//         }
//         return ans;
//     }
// };
