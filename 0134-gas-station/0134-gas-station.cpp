class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalTank = 0;
        int currentTank = 0;
        int startStation = 0;

        for (int i = 0; i < gas.size(); ++i) {
            int netGain = gas[i] - cost[i];
            totalTank += netGain;
            currentTank += netGain;

            // If we run out of gas, none of the stations from startStation to i can be the start
            if (currentTank < 0) {
                startStation = i + 1;
                currentTank = 0;
            }
        }

        // A valid circuit exists if and only if total gas >= total cost
        return (totalTank >= 0) ? startStation : -1;
    }
};
