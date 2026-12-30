class Solution {
public:
void solve(vector<int>nums,vector<vector<int>>&ans,int index,vector<int>temp)
{
    int n=nums.size();
    if(index==n){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[index]);
    solve(nums,ans,index+1,temp);
    temp.pop_back();
     solve(nums,ans,index+1,temp);
     }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(nums,ans,0,temp);
return ans;
}
};