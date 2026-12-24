// ******** Implement a class Twitter that supports the following operations: postTweet(userId, tweetId): Post a new tweet with ID tweetId by user userId. getNewsFeed(userId): Return the 10 most recent tweet IDs posted by user userId and all users they currently follow, arranged from most recent to least recent. If fewer than 10 tweets are available, return all available tweets. follow(followerId, followeeId): Make user followerId follow user followeeId. Following is a one-way relationship. unfollow(followerId, followeeId): Make user followerId unfollow user followeeId. After unfollowing, tweets posted by followeeId, including previously posted tweets, should no longer appear in the news feed of followerId. There will be a sequence of q queries represented in numeric form: Type 1: [1, userId, tweetId] - Call postTweet(userId, tweetId). Type 2: [2, userId] - Call getNewsFeed(userId). Type 3: [3, followerId, followeeId] - Call follow(followerId, followeeId). Type 4: [4, followerId, followeeId] - Call unfollow(followerId, followeeId). The driver code will process the queries, call the corresponding functions, and print the outputs of getNewsFeed() operations. You only need to implement the constructor and the above four functions in the Twitter class. ********

// <======== Example ========>
// Input: queries[][] = [[1, 1, 5], [2, 1], [3, 1, 2], [1, 2, 6], [2, 1], [4, 1, 2], [2, 1]]
// Output: [[5], [6, 5], [5]]

// Input: queries[][] = [[3, 1, 2], [1, 1, 3], [2, 2]]
// Output: [[]]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Twitter {
  private:
    vector<pair<int, int>> post;
    map<pair<int, int>, bool> follows;
    
  public:
    Twitter() {
        post.clear();
        follows.clear();
    }

    void postTweet(int userId, int tweetId) {
        post.push_back(make_pair(userId, tweetId));
    }

    vector<int> getNewsFeed(int userId) {
        int n = post.size();
        int count = 0;
        int i = n-1;
        vector<int> ans;
        
        while(i >= 0 && count < 10) {
            if(post[i].first == userId or follows.count(make_pair(userId, post[i].first))) {
                ans.push_back(post[i].second);
                count++;
            }
            i--;
        }
        
        return ans;
    }

    void follow(int followerId, int followeeId) {
        follows[make_pair(followerId, followeeId)] = true;
    }

    void unfollow(int followerId, int followeeId) {
        if(follows.count(make_pair(followerId, followeeId))) {
            follows.erase(make_pair(followerId, followeeId));
        }
    }
};
