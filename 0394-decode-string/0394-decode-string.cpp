class Solution {
public:
    string decode(string s,int &i){
        string curr = "";
        int num = 0;

        while(i < s.length()){
            if(isdigit(s[i])){
                num = num*10+(s[i]-'0');
                i++;
            }
            else if(s[i] == '['){
                i++;

                string temp = decode(s,i);
                for(int j = 0;j < num;j++){
                    curr+=temp;
                }
                num = 0;
            }
             else if(s[i] == ']') {
                i++;
                return curr;
            }
            else {
                curr += s[i];
                i++;
            }
        }

        return curr;
    }
    string decodeString(string s) {
        int i = 0;
        return decode(s,i);
    }
};