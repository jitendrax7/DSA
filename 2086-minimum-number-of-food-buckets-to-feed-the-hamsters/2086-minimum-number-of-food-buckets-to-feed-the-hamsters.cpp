class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int fb = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H' || (i > 0 && hamsters[i - 1] == 'B'))
                continue;

            if (i < n - 1 && hamsters[i + 1] == '.') {
                fb++;
                hamsters[i + 1] = 'B';
            } else if (i > 0 && hamsters[i - 1] == '.') {
                fb++;
                hamsters[i - 1] = 'B';
            } else {
                return -1;
            }
        }

        return fb;
    }
};