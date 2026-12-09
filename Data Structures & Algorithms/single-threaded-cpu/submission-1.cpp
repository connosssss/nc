class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;
        vector<int> res;

        for (int i {}; i < tasks.size(); ++i) {
            tasks[i].push_back(i);
        }
        sort(tasks.begin(), tasks.end());

        int i {};
        int time = tasks[0][0];

        while (!minHeap.empty() || i < tasks.size()) {
            while (i < tasks.size() && time >= tasks[i][0]) {
                minHeap.push({tasks[i][1], tasks[i][2]});
                i++;
            }

            if (minHeap.empty()) {
                time = tasks[i][0];
            } 
            
            else {
                pair<int, int> temp = minHeap.top();
                minHeap.pop();
                time += temp.first;
                res.push_back(temp.second);
            }
        }


        return res;
    }
    
};