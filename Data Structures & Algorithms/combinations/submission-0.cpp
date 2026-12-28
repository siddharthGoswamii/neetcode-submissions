class Solution {
private:
    void solve(int n, int k, int index, vector<int>& output, vector<vector<int>>& ans){
        if(k == 0){
            ans.push_back(output);
            return;
        }

        if(index > n || n - index+1 < k){
            return;
        }

        output.push_back(index);
        solve(n, k-1, index+1, output, ans);
        output.pop_back();

        solve(n, k, index+1, output, ans);
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> output;
        int index = 1;
        solve(n, k, index, output, ans);
        return ans;
    }
};