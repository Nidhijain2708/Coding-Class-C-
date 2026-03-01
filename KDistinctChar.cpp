class Solution{
public:
    // j ko use karte hai expand karne k liye
    // i ko use karte hai shrink karne k liye
    int lengthOfLongestSubstringKDistinct(string &s,int k){
        int ans,i,j,d,n;
        ans=i=j=d=0; // d is - distinct element kitne hai
        n=s.size();
        vector<int> freq(256,0);

        while(j<n){
            if(freq[s[j]]==0) d++;
            freq[s[j]]++;
            while(d>k){
                freq[s[i]]--;
                if(freq[s[i]]==0) d--;
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};