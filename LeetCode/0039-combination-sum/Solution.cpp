class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        sort(candidates.begin(), candidates.end());
        f(0, candidates, target, ds, ans);
        return ans;
    }

    void f(int ind, vector<int> &candidates, int target, vector<int> &ds, vector<vector<int>> &ans){
        
        if(target == 0){
            ans.push_back(ds);
            return;
        }
        if(target < 0) return;

        for(int i = ind; i < candidates.size();i++){
            ds.push_back(candidates[i]);
            f(i, candidates, target - candidates[i], ds, ans);
            ds.pop_back();
        }
            
        
    }
};