class Solution {
public:
    int arrayPairSum(vector<int>& a) {
        int n=a.size();
        long long int left=-10000;
        long long int right=10000;

        int size=right-left+1;

        vector<int> freq(size,0);

        for(int i=0;i<n;i++){
            freq[a[i]-left]++;
        }

        int ans=0;
        int Residue=0;
        for(int i=left;i<=right;i++){
            ans+=(((freq[i-left])-Residue+1)/2)*i;
            Residue=((freq[i-left])+Residue)%2;
        }

        return ans;
    }
};