class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int ,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
int temp;
        for(auto it : mpp){
            if(it.second==1){
                 temp=it.first;
            }
        }
        return temp;
    }
};