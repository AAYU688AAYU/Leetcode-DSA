class Solution {
public:
    bool isPalindrome(int y) {
        int x = y;
        string ss = "";

        while (x > 0) {
           
            if (x > 0) {
               int ans = x % 10;
                x /= 10;
                ss += to_string(ans);
            } 
        }
        if(x < 0) return false;
        if(y == 0) return true;
        // int n = ss.size();
        // int i = 0;
        // int j = n - 1;
        // while (i < j) {
        //     if (ss[i] != ss[j]) {
        //         return false;
        //     }
        //     i++;
        //     j--;
        // }
        string org = to_string(y);
        return org == ss;
    }
};