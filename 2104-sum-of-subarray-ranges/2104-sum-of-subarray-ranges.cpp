class Solution {
public:

    long long subArrayMaxSum(vector<int>& arr){
        int n = arr.size();
        vector<int> right(n);
        stack<int> st;

        for(int i=n-1; i>=0;i--){
            while(!st.empty() && arr[st.top()]<arr[i]) st.pop();
            right[i] = st.empty()?n:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        long long  max_sum = 0;
        for(int i=0; i<n;i++){
            while(!st.empty() && arr[st.top()]<=arr[i]) st.pop();
            int left = st.empty()?-1:st.top();
            max_sum += 1LL* (right[i]-i) * (i-left) * arr[i];

            st.push(i);
        }
        return max_sum;
    }
    long long subArrayMinSum(vector<int>& arr){
        int n = arr.size();
        vector<int> right(n);
        stack<int> st;

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()] > arr[i]) st.pop();
            right[i] = st.empty()?n:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        long long min_sum = 0;
        for(int i = 0;i<n;i++){
            while(!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            int left = st.empty()?-1:st.top();
            min_sum += 1LL* (right[i]-i)* (i-left)*arr[i]; 
            st.push(i);
        }

        return min_sum;
    }
    long long subArrayRanges(vector<int>& arr) {
        return subArrayMaxSum(arr)-subArrayMinSum(arr);
    }
};