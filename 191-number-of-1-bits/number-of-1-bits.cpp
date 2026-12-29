class Solution {
public:
string decimal2Binary(int n){
    string ans="";
    while(n!=0){
        if(n%2==1){
            ans+='1';
        }
        else{
            ans+='0';
        }
        n=n/2;
    }
    reverse(ans.begin(),ans.end());

    return ans;
}
    int hammingWeight(int n) {
        string s=decimal2Binary( n);
        int count=0;

        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                count++;
            }
        }
return count;
}
};