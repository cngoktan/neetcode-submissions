class Solution {
public:
    bool isPalindrome(string s) {
        
        //s.erase(std::remove_if(s.begin(), s.end(),
        //        [](unsigned char c){return !std::isalnum(c); }),
        //        s.end());
        std::string clean;
        for (unsigned char c : s) {
            if (std::isalnum(c)) clean += std::tolower(c);
        }

        auto front = clean.begin();
        auto back = clean.end() - 1;

        while (front < back) {
            if (*front != *back) return false;
            ++front;
            --back;
        }
        return true;
    }
};
