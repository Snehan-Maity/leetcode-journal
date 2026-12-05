class Solution {
private:
    static bool diff(char a, char b){
        int diff = abs(a-b);
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        string res;
        res.reserve(s.size());
        for(char& ch: s){
            if(!res.empty() && diff(res.back(), ch))    res.pop_back();
            else    res.push_back(ch);
        }
        return res;
    }
};