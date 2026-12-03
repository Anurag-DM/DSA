// https://www.geeksforgeeks.org/problems/circular-tour-1587115620/1
// Gas Station

class Solution {
  public:
    int startStation(vector<int> &gas, vector<int> &cost) {
        int start = 0, balance = 0, deficit = 0;
        
        for(int i = 0; i < gas.size(); i++){
            balance += gas[i] - cost[i];
            if(balance < 0){
                start = i+1;
                deficit += balance;
                balance = 0;
            }
        }

        if(balance + deficit >= 0)
            return start;
        
        return -1;
    }
};