class Solution {
public:

    string codes[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    vector<string>KPC(string str){
        if(str.length() == 0){
            vector<string>ares;
            ares.push_back("");
            return ares;
        }

        char ch = str[0];
        string ros = str.substr(1);

        vector<string>rres = KPC(ros);
        vector<string>mres;

        string codforch = codes[ch-'0'];
        for(int i = 0;i < codforch.length();i++){
            char chcode = codforch[i];

            for(string rstr: rres){
                mres.push_back(chcode + rstr);
            }
        }
        return mres;
    }
    vector<string> letterCombinations(string digits) {
        if(digits.length() == 0){
            return {};
        }
        return KPC(digits);
    }
};