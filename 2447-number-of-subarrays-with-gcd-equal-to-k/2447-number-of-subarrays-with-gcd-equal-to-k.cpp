class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int cnt =0;
        for( int i=0;i<nums.size();i++)
        {
            int g=nums[i];
            for( int j=i;j<nums.size();j++){
                g = gcd(g,nums[j]);
                if( g ==k) cnt++;
            }
            
        }
        return cnt;

    }
};