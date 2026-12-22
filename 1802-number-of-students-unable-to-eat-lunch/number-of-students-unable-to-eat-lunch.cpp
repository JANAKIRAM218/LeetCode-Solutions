class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int arr[2]={0};
        for(auto i:students){
            arr[i]++;
        }
        for(auto i:sandwiches){
            if(arr[i]==0){
                break;
            }
            arr[i]--;
        }
        return arr[0]+arr[1];
    }
};