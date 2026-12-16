class Solution {
public:
    bool isPrime(int n) {
        if(n<=1) return false; 
        for(int i=2;i*i <= n;i++){
            if(n%i==0) return false;
        }
        return true;
        
    }


    int maximumPrimeDifference(vector<int>& nums) {
        vector<int> indices;
        for(int i=0;i<nums.size();i++){
            if(isPrime(nums[i])){
                indices.push_back(i);
            }
        }
        int maxi=INT_MIN;
        int mini=INT_MAX;
        for(auto i:indices){
            maxi=max(i,maxi);
            mini=min(i,mini);
        }
        return maxi-mini;

    }
};