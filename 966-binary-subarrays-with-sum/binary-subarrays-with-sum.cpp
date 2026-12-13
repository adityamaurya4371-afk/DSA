class Solution {
public:
int helper(vector<int>& nums, int goal){
    int n=nums.size();
        int l=0,r=0;
        int count=0;
        int sum=0;

        if(goal<0){
            return 0;
        }

        while(r<n){
            sum+=nums[r];
            

            if(sum>goal){
                while(sum>goal){
                    sum-=nums[l];
                    l++;
                }
            }
            count+=r-l+1;
            r++;
        }
        return count;

}
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return helper(nums,goal)-helper(nums,goal-1);
    }
};