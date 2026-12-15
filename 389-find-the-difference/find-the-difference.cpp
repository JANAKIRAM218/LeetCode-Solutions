class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> um;
        for(auto i:s){
            um[i]++;
        }
        for(auto j:t){
            if(um.find(j)!=um.end()){
                um[j]--;
                if(um[j]==0){
                    um.erase(j);
                }
            }
            else{
                return j;
            }
            
        }
        return 'a';

    }
};