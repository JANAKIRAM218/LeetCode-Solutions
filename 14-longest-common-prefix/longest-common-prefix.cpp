class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==0) return "";
        string F=strs[0];
        int i=0;
        string res="";
        while(i<F.size()){
            char cur=F[i];
            for(auto word:strs){
                if(word.size() <= i || word[i]!=cur){
                    return res;
                }
                
            }
            res+=F[i];
                i++;
        }
        return res;

    }
};