
class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {

        // {weight, index}
        priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> available;

        // {freeTime, weight, index}
        priority_queue<tuple<long long,int,int>,
            vector<tuple<long long,int,int>>,
            greater<tuple<long long,int,int>>> busy;

        int n = servers.size();

        for(int i = 0; i < n; i++) {
            available.push({servers[i], i});
        }

        vector<int> ans(tasks.size());

        long long currentTime = 0;

        for(int i = 0; i < tasks.size(); i++) {

            currentTime = max(currentTime, (long long)i);

            // Release all servers that have finished
            while(!busy.empty() &&
                  get<0>(busy.top()) <= currentTime) {

                auto [time, weight, index] = busy.top();
                busy.pop();

                available.push({weight, index});
            }

            // If no server is available, advance time
            if(available.empty()) {

                currentTime = get<0>(busy.top());

                while(!busy.empty() &&
                      get<0>(busy.top()) <= currentTime) {

                    auto [time, weight, index] = busy.top();
                    busy.pop();

                    available.push({weight, index});
                }
            }

            // Select server with minimum weight, then index
            auto [weight, index] = available.top();
            available.pop();

            ans[i] = index;

            // Schedule task completion
            busy.push({
                currentTime + tasks[i],
                weight,
                index
            });
        }

        return ans;
    }
};
