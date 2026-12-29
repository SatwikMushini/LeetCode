class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>inDegree(numCourses, 0);
        vector<vector<int>>adjList(numCourses);

        for(auto &p : prerequisites) {
            inDegree[p[1]]++;
            adjList[p[0]].push_back(p[1]);
        }

        queue<int>q; 
        for(int i = 0; i < numCourses; i++) {
            if(inDegree[i] == 0)q.push(i);
        }

        int cnt = 0;
        while(!q.empty()) {
            int course = q.front(); q.pop();
            cnt++;

            for(auto &nbr : adjList[course]) {
                inDegree[nbr]--;
                if(inDegree[nbr] == 0)q.push(nbr);
            }
        }

        return cnt == numCourses;
    }
};