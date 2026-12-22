class Solution {
public:
    int strStr(string haystack, string needle) {
        int h=haystack.size();
        int n=needle.size();
        for(int i=0;i<=h-n;i++){
            int k=0;
            while(k<n &&needle[k]==haystack[k+i]){
                k++;
            }
            if(k==n){
                return i;
            }
        }
        return -1;
    }
};