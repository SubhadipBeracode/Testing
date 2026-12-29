class Solution {
private:
    void func(int index, int sum, int n, vector<int>& nums, vector<int>& list,
              vector<vector<int>>& ans, int k) {
        if (sum == k) {
            ans.push_back(list);
            return;
        } 
        if(index==n||sum>k){
            return ;
        }
            
        
    
    list.push_back(nums[index]);
    func(index, sum + nums[index], n, nums, list, ans, k);
    list.pop_back();
    func(index + 1, sum, n, nums, list, ans, k);

} public : vector<vector<int>> combinationSum(vector<int>& nums, int k) {
    int n = nums.size();
    vector<vector<int>> ans;
    vector<int> list;
    func(0, 0, n, nums, list, ans, k);
    return ans;
}
}
;
