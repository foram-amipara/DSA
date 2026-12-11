class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totGas=0;
        for(int i=0;i<gas.size();i++){
            totGas+=gas[i];
        }
        int totCost=0;
        for(int i=0;i<cost.size();i++){
            totCost+=cost[i];
        }
        if(totCost>totGas){
            return -1;
        }
        int currGas=0;
        int ans=0;
        for(int i=0;i<gas.size();i++){
            currGas+=gas[i];
            currGas-=cost[i];
            if(currGas<0){
                currGas=0;
                ans=i+1;
            }
        }
        return ans;
    }

};