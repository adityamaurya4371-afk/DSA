class Solution {
public:
int helper(vector<int>& nums, int k){
    int n=nums.size();
        int l=0,r=0;
        int count=0;
        int sum=0;

        if(k<0){
            return 0;
        }

        while(r<n){
            sum+=nums[r];
            

            if(sum>k){
                while(sum>k){
                    sum-=nums[l];
                    l++;
                }
            }
            count+=r-l+1;
            r++;
        }
        return count;

}
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=0;i<n;i++)
        if(nums[i]%2==1){
            nums[i]=1;
        }
        else{
            nums[i]=0;
        }
        return helper(nums,k)-helper(nums,k-1);
}
};