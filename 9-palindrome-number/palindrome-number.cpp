class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long long  r=0;
        int copy=x;
        while(x>0){
            int l=x%10;
            r=r*10+l;
            x=x/10;
        }
        if(copy!=r) return false;

        return true;
    }
};