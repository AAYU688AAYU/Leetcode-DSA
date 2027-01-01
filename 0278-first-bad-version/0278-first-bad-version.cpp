// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int res = 0;
        int i = 1; 
        while(i < n){
            int mid = i + (n - i) / 2;
            if(isBadVersion(mid) == true){
                n = mid;
                res = mid;
            }else{
                i = mid + 1;
            }
        }
        return i;
    }
};