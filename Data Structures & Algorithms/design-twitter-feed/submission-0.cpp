class Twitter {
    std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, std::greater<std::vector<int>>> pq {};
    int post {};
    map<int, set<int>> follows {};

public:
    Twitter() {
    }
    
    void postTweet(int userId, int tweetId) {
        pq.push({post, userId, tweetId});
        post--;
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> res {};
        auto copy = pq;

        while(!copy.empty() && res.size() < 10){
            vector<int> cur = copy.top();
            copy.pop();
            if(cur[1] != userId and !follows[userId].count(cur[1])) continue;

            res.push_back(cur[2]);
        }

        return res;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};