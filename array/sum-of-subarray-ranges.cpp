class Solution {
public:
    vector<int> NSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> sol(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            sol[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return sol;
    }

    vector<int> PSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> sol(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            sol[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return sol;
    }

    long long sumofsubarraymin(vector<int>& arr) {
        int n = arr.size();
        vector<int> nse = NSE(arr);
        vector<int> pse = PSE(arr);

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;
            total += left * right * arr[i];
        }
        return total;
    }

    vector<int> NGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> sol(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] <= arr[i]) st.pop();
            sol[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return sol;
    }

    vector<int> PGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> sol(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] < arr[i]) st.pop();
            sol[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return sol;
    }

    long long sumofsubarraymax(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge = NGE(arr);
        vector<int> pge = PGE(arr);

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long left = i - pge[i];
            long long right = nge[i] - i;
            total += left * right * arr[i];
        }
        return total;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumofsubarraymax(nums) - sumofsubarraymin(nums);
    }
};
