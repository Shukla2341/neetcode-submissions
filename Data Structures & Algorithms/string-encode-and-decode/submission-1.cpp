class Solution {
public:

    string encode(vector<string>& strs) {
                string enc_str="";
                for(int i=0;i<strs.size();i++){
                    enc_str+=to_string(strs[i].size());
                    enc_str=enc_str+"#"+strs[i];
                    //enc_str+="#";
                }
                return enc_str;
    }

    vector<string> decode(string s) {
                vector<string>ans;
                for(int i=0;i<s.size();i++){
                    string str="";
                    string num="";
                    while(i<s.size() && s[i]>='0' && s[i]<='9'){
                            num+=s[i];
                            i++;
                    }
                    int n=stoi(num);
                      for(int j=i+1;j<i+1+n;j++){
                        str+=s[j];
                        //i=j;
                      } 
                      ans.push_back(str);
                      i=i+n; 

                }
                return ans;
    }
};
