class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long count=0;
        long long n=nums.size();
        vector<long long > suf(n,0);
        long long  sum_x=0;
        for(int i=n-1;i>=0;i--){
            suf[i]=sum_x;
            sum_x+=nums[i];
        }
        long long  sum=0;
        for(int i=0;i<n-1;i++){
             sum+=nums[i];
           
            if(sum>=suf[i]){
                count+=1;
            }
        }
        return count;
    }
};