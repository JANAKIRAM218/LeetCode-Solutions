class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>>Q;
        for(int i=0;i<tickets.size();i++){
            Q.push({i,tickets[i]});
        }
        int count=0;
        while(true){
            auto front=Q.front();
            Q.pop();
            front.second--;
            count++;
            if(front.second>0){
                Q.push(front);
            }
            if(front.second==0  && front.first==k){
                return count;
            }
        }
        return count;
    }
};