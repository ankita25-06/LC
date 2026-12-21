class EventManager {
    unordered_map<int, int> active;
    priority_queue<pair<int, int>> pq;

public:
    EventManager(vector<vector<int>>& events) {
        for (auto& e : events) {
            int id = e[0], priority = e[1];
            active[id] = priority;
            pq.push({priority, -id});
        }
    }

    void updatePriority(int eventId, int newPriority) {
        active[eventId] = newPriority;
        pq.push({newPriority, -eventId});
    }

    int pollHighest() {
        while (!pq.empty()) {
            auto [p, negId] = pq.top();
            pq.pop();
            int id = -negId;

            auto it = active.find(id);
            if (it != active.end() && it->second == p) {
                active.erase(it);
                return id;
            }
        }
        return -1;
    }
};