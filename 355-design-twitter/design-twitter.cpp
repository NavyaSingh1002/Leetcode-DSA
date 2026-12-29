class Twitter {
    int timer=0;
    unordered_map<int, vector<pair<int, int>>>tweets;
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() {
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> heap;
        following[userId].insert(userId);
        for(int i: following[userId]) {
            int n=tweets[i].size();
            for(int j=n-1; j>=max(0, n-10); j--) 
                heap.push(tweets[i][j]);
        }
        vector<int> ans;
        while(!heap.empty() && ans.size()<10) {
            ans.push_back(heap.top().second);
            heap.pop();
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */