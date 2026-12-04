class RecentCounter {
public:
    queue<int> Q;

    RecentCounter() {
        
    }
    
    int ping(int t) {
        while(!Q.empty() && Q.front()<t-3000){
                Q.pop(); 
        }
        Q.push(t);
        return Q.size(); 
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */