class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<int> ans;
        int n = tasks.size();

        // Add original index to each task to preserve order
        for (int i = 0; i < n; i++) {
            tasks[i].push_back(i);
        }

        // Sort tasks based on enqueueTime
        sort(tasks.begin(), tasks.end());

        long long timer = tasks[0][0];
        int i = 0;

        // Min-heap storing {processingTime, originalIndex}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        while (!pq.empty() || i < n) {
            // Push all tasks whose enqueueTime <= current timer
            while (i < n && timer >= tasks[i][0]) {
                pq.push({tasks[i][1], tasks[i][2]});
                i++;
            }

            // Edge case: CPU is idle (min-heap is empty)
            if (pq.empty()) {
                timer = tasks[i][0];
            } 
            // Process the shortest available task
            else {
                ans.push_back(pq.top().second);
                timer += pq.top().first;
                pq.pop();
            }
        }

        return ans;
    }
};