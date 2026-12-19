class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size();
        // int x = -1;// missing
        // int y = -1; // repeating
        //S - Sn
        // S2 = S2n
        long long S = n*(n + 1)/ 2 ;
        long long Sn = 0 ;
        long long S2 = (n*(n+1)*(2*n + 1))/ 6 ;
        long long S2n = 0 ;
        for(int i = 0; i< n ; i++){
            Sn += nums[i];
            S2n += ((long long)nums[i]*(long long)nums[i]);
        }
        long long val1 = S - Sn;
        long long val2 = S2 - S2n;
        val2 = val2 / val1;
        long long x = (val1 + val2) / 2;
        long long y = x - val1;
        return { (int)y ,(int) x};
    }
};