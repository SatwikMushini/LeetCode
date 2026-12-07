class Solution {
public:
    int minimumBuckets(string hts) {
        int n = hts.size();
        if(n == 1) {
            if(hts[0] == 'H')return -1;
            return 0;
        }
        if((hts[0] == 'H' && hts[1] == 'H') || (hts[n-1] == 'H' && hts[n-2] == 'H'))return -1;

        vector<bool>over(n, false);
        int buckets = 0;
        for(int i = 1; i < n-1; i++) {
            if(hts[i-1] == 'H' && !over[i-1] && hts[i+1] == 'H' && hts[i] == '.') {
                over[i-1] = over[i+1] = true;
                buckets++;
            }
            if(hts[i-1] == 'H' && hts[i+1] == 'H' && hts[i] == 'H')return -1;
        }
        for(int i = 0; i < n; i++) {
            if(hts[i] == 'H' && !over[i]) {
                buckets++;
            }
        }
        return buckets;
    }
};