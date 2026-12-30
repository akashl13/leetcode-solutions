
class Solution{
public:
    vector<int>isp(string &s){
        string t=s;
        reverse(t.begin(),t.end());
        t+="#";
        t+=s;
        int m=t.size();
        vector<int>lps(m,0);
        int i=1;
        int len=0;
        while(i<m){
            if(t[i]==t[len]){
                len++;
                lps[i]=len;
                i++;
            }
            else{
                if(len>0) len=lps[len-1];
                else i++;
            }
        }
        int n=s.size();
        vector<int>a(n+1,0);
        int k=lps[m-1];
        while(k>0){
            a[n-k]=1;
            k=lps[k-1];
        }
        a[n-k]=1;
        return a;
    }
    vector<vector<int>> palindromePairs(vector<string>& words){
       unordered_map<string,int>mpp1,mpp2;
       int n=words.size();
       for(int i=0;i<n;i++){
         string s=words[i];
         mpp2[s]=i;
         reverse(s.begin(),s.end());
         mpp1[s]=i;
       }

       set<vector<int>>temp;

       for(int i=0;i<n;i++){
         string s=words[i];
         string t="";
         int m=s.size();
         int j=0;
         vector<int>poss=isp(s);
         while(j<m){
            if(poss[j] && mpp1.count(t)){
                temp.insert({i,mpp1[t]});
            }
            t+=s[j];
            j++;
         }
         if(mpp1.count(t)){
             temp.insert({i,mpp1[t]});
         }

         t="";
         reverse(s.begin(),s.end());
         vector<int>q=isp(s);
         j=0;
         while(j<m){
             if(q[j] && mpp2.count(t)){
                temp.insert({mpp2[t],i});
             }
             t+=s[j];
             j++;
         }
         if(mpp2.count(t)){
            temp.insert({mpp2[t],i});
         }
       }

       vector<vector<int>>ans;

       for(auto it:temp){
         if(it[0]!=it[1]) ans.push_back(it);
       }

       return ans;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna