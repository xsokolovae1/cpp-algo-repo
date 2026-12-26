class Solution {
public:
    int lengthOfLastWord(string s) {
        vector<int> cell;
        int count = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ' || s[i] == '\n') {
                if (count > 0) {
                    cell.push_back(count);
                    count = 0;
                }
            } else { 
                count++;
            }
        }
        if (count > 0) {
            cell.push_back(count);
        }
        return cell.back();
    }
};
