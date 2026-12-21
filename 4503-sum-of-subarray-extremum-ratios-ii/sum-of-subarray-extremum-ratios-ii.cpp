class Solution {
    long double ans = 0;

    void solve(const vector<int>& a, int L , int R){
        if(L == R){
            ans += 1.0L;
            return;
        }

        int mid = (L+R) >> 1;
        solve(a,L,mid);
        solve(a,mid+1,R);

        int lenR = R-mid;
        vector<long double> mnR(lenR),mxR(lenR);
        vector<long double> prefMx(lenR+1,0),prefInvMn(lenR+1,0),prefRatio(lenR+1,0);

        long double curMn = a[mid+1],curMx = a[mid+1];
        for(int k = 0;k<lenR;k++){
            long double v = a[mid + 1 + k];
            curMn = min(curMn, v);
            curMx = max(curMx, v);
            mnR[k] = curMn;
            mxR[k] = curMx;
            prefMx[k + 1] = prefMx[k] + curMx;
            prefInvMn[k + 1] = prefInvMn[k] + (1.0L / curMn);
            prefRatio[k + 1] = prefRatio[k] + (curMx / curMn);
        }

        long double mnL = a[mid], mxL = a[mid];
        int pMn = 0, pMx = 0;

        for(int i = mid; i>= L;i--){
            long double v = a[i];
            mnL = min(mnL,v);
            mxL = max(mxL,v);

            while (pMn < lenR && mnR[pMn] >= mnL) pMn++;
            while (pMx < lenR && mxR[pMx] <= mxL) pMx++;

            int lo = min(pMn, pMx);
            int hi = max(pMn, pMx);

            ans += lo * (mxL / mnL);

            if (pMn < pMx) {
                
                ans += mxL * (prefInvMn[hi] - prefInvMn[lo]);
            } else {
                
                ans += (1.0L / mnL) * (prefMx[hi] - prefMx[lo]);
            }

            
            ans += (prefRatio[lenR] - prefRatio[hi]);
        }
    }
public:
    double extremumRatioSum(vector<int>& nums) {
        ans = 0.0L;
        solve(nums, 0, nums.size() - 1);
        return (double)ans;
    }
};