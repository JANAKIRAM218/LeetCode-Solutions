class Solution {
public:
    int countPrimes(int n) {
        vector<int> vec;
        vec.push_back(0);
        vec.push_back(0);
        for (int i=2;i<n;i++) vec.push_back(1);
        for(int i=2;i<n;i++){
            for(int j=i+i;j<n;j+=i){
                vec[j]=0;
            }
            
        }
        
        int count=0;
        for (auto i:vec){
            count+=i;
        }
        return count;
        
    }
};