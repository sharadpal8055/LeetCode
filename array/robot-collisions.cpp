class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions,
                                      vector<int>& healths, string directions) {
        vector<int> actualidx;
        vector<int> healthres;
        stack<int> st;
        for (int i = 0; i < positions.size(); i++) {
            actualidx.push_back(i);
        }
        auto lambda = [&](int i, int j) { return positions[i] < positions[j]; };
        sort(begin(actualidx), end(actualidx), lambda);
        for (int j = 0; j < actualidx.size(); j++) {
            if (directions[actualidx[j]] == 'R') {
                st.push(actualidx[j]);
            } else {
                while (!st.empty() && healths[actualidx[j]] > 0) {
                    int topidx = st.top();
                  
                    if (healths[topidx] > healths[actualidx[j]]) {
                        healths[actualidx[j]] = 0;
                        healths[topidx]--;

                    } else if (healths[topidx] < healths[actualidx[j]]) {
                        healths[actualidx[j]]--;
                        healths[topidx] = 0;
                          st.pop();
                    } else {
                        healths[actualidx[j]] = 0;
                        healths[topidx] = 0;
                          st.pop();
                    }
                }
            }
        }
        for (int k = 0; k < healths.size(); k++) {
            if (healths[k] > 0) {
                healthres.push_back(healths[k]);
            }
        }
        return healthres;
    }
};
