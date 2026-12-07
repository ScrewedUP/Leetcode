class Solution {
public:
    int minimumBuckets(string h) {
        int cnt = 0;    
        int n = h.size();

        for(int i = 0 ; i < n ; i++){
            if ( h[i] == 'H'){
                if ( i == 0){
                    if ( i + 1 >= n || h[i + 1] == 'H') return -1;
                    h[i+1] = 'D';
                    cnt++;
                }
                else if ( i == n - 1){
                    if ( i - 1 < 0) return -1;
                    if ( i - 1 >= 0 && h[i-1] == 'H') return -1;
                    if ( h[i-1] == 'D') continue;

                    if ( h[i-1] == '.') cnt++;
                }
                else{
                    if ( i-1 >= 0 && h[i-1] == 'H' && i+1 < n && h[i+1] == 'H') return -1;
                    if ( (i-1 >= 0 && h[i-1] == 'D') ) continue;

                    if ( i-1 >=0 && h[i-1] == '.' && i+1 < n && h[i+1] == 'H') cnt++;
                    else if ( i-1 >= 0 && h[i-1] == 'D') continue;
                    else if ( i+1 < n && h[i+1] == '.'){
                        cnt++;
                        h[i+1] = 'D';
                    }
                }
            }
        }
        return cnt;
    }
};