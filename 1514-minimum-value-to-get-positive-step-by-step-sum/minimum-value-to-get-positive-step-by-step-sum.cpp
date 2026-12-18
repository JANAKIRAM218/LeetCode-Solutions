class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int start=1;
        while(true){
        bool check=true;
         int sum=start;
         for(int i:nums){
            sum+=i;
            if(sum<1){
                check=false;
            }

         }
         if(check){
            return start;
         }
         start+=1;



        }
        return 1;
    }
};