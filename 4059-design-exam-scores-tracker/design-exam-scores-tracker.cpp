class ExamTracker {
    vector<int> times;
    vector<long long> prefix;
public:
    ExamTracker() {
        prefix.push_back(0);
    }
    
    void record(int time, int score) {
        times.push_back(time);
        prefix.push_back(prefix.back() + score);
    }
    
    long long totalScore(int startTime, int endTime) {
        auto it_l = lower_bound(times.begin(), times.end(), startTime);
        auto it_r = upper_bound(times.begin(), times.end(), endTime);

        int l = (int)(it_l - times.begin());
        int r = (int)(it_r - times.begin());

        if (l >= r) {
            return 0;
        }
        return prefix[r] - prefix[l];
    }
};

/**
 * Your ExamTracker object will be instantiated and called as such:
 * ExamTracker* obj = new ExamTracker();
 * obj->record(time,score);
 * long long param_2 = obj->totalScore(startTime,endTime);
 */