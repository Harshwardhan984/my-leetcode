class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0;
        for(int i : nums){
            if(abs(i) >= max1){
                max2 = max1;
                max1 = abs(i);
            }
            else if(abs(i) > max2 && abs(i) < max1) max2 = abs(i);
        }
        cout<<max1<<" "<<max2;
        long long ans = (long long)max1 * (long long)max2;
        ans *= (long long)100000;
        return ans;
    }
};