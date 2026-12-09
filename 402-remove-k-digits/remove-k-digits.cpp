class Solution {
public:
    string removeKdigits(string num, int k) {
        int n=num.size();
        string ans="";
        stack<char>st;
        

        for(int i=0;i<n;i++){
            
                while(st.size()>0 && k>0 && st.top()-'0'>num[i]-'0'){
                    st.pop();
                    k--;
                }
                  st.push(num[i]);
        }
        while(k>0){
            st.pop();
            k--;
        }
        if(st.empty()){
            return "0";
        }
        while(st.size()>0){
            ans+=st.top();
            st.pop();
        }

        // for leading zeroes

        while(ans.size()>0 && ans.back()=='0'){
            ans.pop_back();
        }
        int i=0;
        int j=ans.size()-1;

        while(i<=j){
            swap(ans[i],ans[j]);
            i++;
            j--;
        }

        if(ans.empty()){
            return "0";
        }
    return ans;
    }
};