class Solution {
public:
    int numberOfSubstrings(string s) {
        
        long long  n=s.size();
        map<char,long long >mpp;
        long long  l=0,r=0;
        int count=0;

        long long totalSubstring=(n*(n+1))/2;

        while(r<n){
            mpp[s[r]]++;

            if(mpp.size()>=3){
                while(mpp.size()>=3){
                    mpp[s[l]]--;
                    if(mpp[s[l]]==0){
                        mpp.erase(s[l]);
                    }
                    l++;
                }
            }
            count+=r-l+1;
            r++;
        }
        return totalSubstring-(count);
}
};