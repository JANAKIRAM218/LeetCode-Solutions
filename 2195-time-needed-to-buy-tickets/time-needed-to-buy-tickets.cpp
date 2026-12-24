class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int n=tickets.size();
        queue<pair<int,int>>Q;
        for(int i=0;i<n;i++){
            Q.push({i,tickets[i]});
        }
        int count=0;
        while(true){
            auto i=Q.front();
            Q.pop();
            count+=1;
             if(i.first==k && i.second-1==0){
                return count;
            } 

            if(i.second-1>0){
                Q.push({i.first,i.second-1});
            }
           
        }
        return count;
    }
};