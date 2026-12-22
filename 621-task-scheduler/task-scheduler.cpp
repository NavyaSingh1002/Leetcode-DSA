class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26]={0};
        for(int i=0; i<tasks.size(); i++) 
            freq[tasks[i]-'A']++;
        priority_queue<int> heap;
        for(int i=0; i<26; i++) {
            if(freq[i]>0)
                heap.push(freq[i]);
        }

        int intervals=0;
        while(!heap.empty()) {
            vector<int> remaining;
            for(int i=0; i<=n; i++) {
                if(!heap.empty()) {
                    int left=heap.top()-1;
                    heap.pop();
                    if(left>0) 
                        remaining.push_back(left);
                }
                intervals++;
                if(heap.empty() && remaining.empty())
                    break;
            }
            for(int i=0; i<remaining.size(); i++)
                heap.push(remaining[i]);
        }
        return intervals;
    }
};