class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long  n=nums.size();
        long long  sum=0;
        
        for(long long i=0;i<n;i++){
            long long minimum=nums[i];

            long long maximum=nums[i];

            for(long long j=i;j<n;j++){

             sum=sum +(max((long long)nums[j],maximum)-min((long long)nums[j],minimum));

                minimum=min(minimum,(long long)nums[j]);
                maximum=max(maximum,(long long)nums[j]);

}
        }
        return sum;
        
    }
};