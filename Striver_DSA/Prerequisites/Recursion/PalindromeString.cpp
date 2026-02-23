🔥 Functional Recursion Approach (Striver Style)
class Solution {
  public:
    bool check(int i, string &s){
        
        // Base case
        if(i >= s.size()/2) return true;

        // Check mismatch
        if(s[i] != s[s.size()-i-1]) return false;

        // Recursive call
        return check(i+1, s);
    }

    bool isPalindrome(string &s) {
        return check(0, s);
    }
};