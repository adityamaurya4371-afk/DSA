class Solution {
public:
    int findPermutationDifference(string s, string t) {
         int n=s.size();
        vector<vector<int>>v1(26);
        vector<vector<int>>v2(26);

        for(int i=0;i<n;i++){
            v1[s[i]-'a'].push_back(i);
            v2[t[i]-'a'].push_back(i);
        }
    long long  ans=0;
        for(int i=0;i<26;i++){
            int l=v1[i].size();
            for(int j=0;j<l;j++){
                ans+=abs(v1[i][j]-v2[i][j]);
            }
        }
       return ans; 
    }
        
    
};