class Solution {
public:
    vector<int> tridp;
    int solveTri(int n){
        if(n==0) return 0;
        if(n==1 || n==2) return 1;
        if(tridp[n] == -1) tridp[n] = solveTri(n-1)+solveTri(n-2)+solveTri(n-3);
        return tridp[n];
    }
    void fill(int n){
        vector<int> temp(n+1,0);
        for(int i=0;i<n+1;i++) temp[i]=-1;
        tridp=temp;
    }
    int tribonacci(int n) {
        
        fill(n);
        
        return solveTri(n);
    }
};