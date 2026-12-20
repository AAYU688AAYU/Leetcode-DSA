class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i < n;i++){
            long long temp = nums[i];
            long long  minn = nums[i];
            for(int j = i;j < n;j++){
                if(temp < nums[j]){
                    temp = nums[j];
                }
                if(minn > nums[j]){
                    minn = nums[j];
                }

                sum += temp - minn;
            }
            
        }
        return sum;
    }
};