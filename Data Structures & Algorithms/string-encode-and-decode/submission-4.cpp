class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for(auto &st : strs)
        {
            s += st;
            s += '}';
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> str;
        string temp;
        for(auto &st : s)
        {
            if(st == '}')
            {
                str.push_back(temp);
                temp = "";
            }
            else
                temp += st;
        }
        return str;
    }
};
