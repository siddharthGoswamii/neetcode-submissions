class Solution {
public:
    int kthGrammar(int n, int k) {
        if(n==1){
            return 0;
        }

        int parent = (k+1)/2;
        int val = kthGrammar(n-1, parent);

        if(k % 2 == 0){
            return val == 0 ? 1 : 0;
        }else{
            return val;
        }
    }
};