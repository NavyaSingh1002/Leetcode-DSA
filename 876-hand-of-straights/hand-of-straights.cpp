class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0)
            return false;
        unordered_map<int, int>freq;
        for(int i=0; i<hand.size(); i++)
            freq[hand[i]]++;
        priority_queue<int, vector<int>, greater<int>> heap;
        for(auto& i: freq)
            heap.push(i.first);

        while(!heap.empty()) {
            int start=heap.top();
            if(freq[start]==0) {
                heap.pop();
                continue;
            }
            for(int i=0; i<groupSize; i++) {
                int card=start+i;
                if(freq[card]==0)
                    return false;
                freq[card]--;
            }
        }
        return true;
    }
};