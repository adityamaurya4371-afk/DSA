class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        map<int,int >mpp;
        int n=fruits.size();
        int r=0;
        int l=0;
        int len=0;

        while(r<n){
            mpp[fruits[r]]++;
            if(mpp.size()>2){
                while(mpp.size()>2){
                    mpp[fruits[l]]--;
                    if(mpp[fruits[l]]==0){
                        mpp.erase(fruits[l]);

                    }
                    l++;
                    }
            }
                if(mpp.size()<=2){
                    len=max(len,r-l+1);
                }
                
            
            r++;
        }

       return len; 
    }
};