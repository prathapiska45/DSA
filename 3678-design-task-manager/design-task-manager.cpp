class TaskManager {
public:
      map<int,pair<int,int>>mp;
      priority_queue<tuple<int,int,int>>pq;
    TaskManager(vector<vector<int>>& tasks) {
           for(auto x : tasks)
           {
                 mp[x[1]]={x[0],x[2]};
                 pq.push({x[2],x[1],x[0]});
           }
    }
    
    void add(int userId, int taskId, int priority) {
           mp[taskId]={userId,priority};
           pq.push({priority,taskId,userId});
    }
    
    void edit(int taskId, int newPriority) {
           pair<int,int>temp = mp[taskId];

            temp.second=newPriority;

            mp[taskId]=temp;

            pq.push({newPriority,taskId,temp.first});
    }
    
    void rmv(int taskId) {
          mp.erase(taskId);
    }
    
    int execTop() {
            
            while(!pq.empty())
            {
                  auto [p,t,u]=pq.top();

                   if(mp.find(t)==mp.end() || mp[t].second!=p || mp[t].first!=u)
                   {
                         pq.pop();
                         continue;
                   }

                   pq.pop();

                   mp.erase(t);

                   return u;
            }

            return -1;
    }
};

/**
 * Your TaskManager object will be instantiated and called as such:
 * TaskManager* obj = new TaskManager(tasks);
 * obj->add(userId,taskId,priority);
 * obj->edit(taskId,newPriority);
 * obj->rmv(taskId);
 * int param_4 = obj->execTop();
 */