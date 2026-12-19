class TweetCounts {
    unordered_map<string,vector<int>> records;
    unordered_map<string,bool> isSorted;
    int getDelta(const string& freq) const {
        if (freq == "minute") return 60;
        if (freq == "hour") return 3600;
        return 86400;
    }

public:
    TweetCounts() = default;
    
    void recordTweet(string tweetName, int time) {
        records[tweetName].push_back(time);
        isSorted[tweetName] = false;
    }
    
    vector<int> getTweetCountsPerFrequency(string freq, string tweetName, int startTime, int endTime) {
        int delta = getDelta(freq);
        vector<int> res;

        auto it = records.find(tweetName);
        if(it == records.end()){
            long long chunks = (static_cast<long long>(endTime) - startTime) / delta + 1;
            res.assign(static_cast<size_t>(chunks), 0);
            return res;
        }

        vector<int>& times = it->second;
        if (!isSorted[tweetName]) {
            sort(times.begin(), times.end());
            isSorted[tweetName] = true;
        }

        for (long long chunkStart = startTime; chunkStart <= endTime; chunkStart += delta) {
            long long chunkEnd = min(chunkStart + delta - 1, static_cast<long long>(endTime));
            auto left = lower_bound(times.begin(), times.end(), static_cast<int>(chunkStart));
            auto right = upper_bound(times.begin(), times.end(), static_cast<int>(chunkEnd));
            res.push_back(static_cast<int>(right - left));
        }

        return res;
    }
};

/**
 * Your TweetCounts object will be instantiated and called as such:
 * TweetCounts* obj = new TweetCounts();
 * obj->recordTweet(tweetName,time);
 * vector<int> param_2 = obj->getTweetCountsPerFrequency(freq,tweetName,startTime,endTime);
 */