class Solution {
public:
string decToBinary(int n) {
    if (n == 0) return "0";
    
    string bin = "";
    while (n > 0) {
        // Check the last bit using bitwise AND, then append '0' or '1'
        bin.push_back((n & 1) ? '1' : '0'); 
        n >>= 1; // Right shift (same as n /= 2)
    }
    
    reverse(bin.begin(), bin.end());
    return bin;
}
    int hammingWeight(int n) {
       string s= decToBinary(n);
int count=0;
       for(int i=0;i<s.size();i++){
            if(s[i]=='1')count++;
       }
       return count;
 }
};