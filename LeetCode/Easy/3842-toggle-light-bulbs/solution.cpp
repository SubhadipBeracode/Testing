class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n =bulbs.size();
        set<int>st;
       for(int i:bulbs){
        if(!st.erase(i)){
            st.insert(i);
        }
       }
       return {st.begin(),st.end()};
    }
};
