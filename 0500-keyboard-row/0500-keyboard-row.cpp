class Solution {
public:
    vector<string> findWords(vector<string>& words) {

        vector<char> row1 = {'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p',
                             'Q', 'W', 'E', 'R', 'T', 'Y', 'U', 'I', 'O', 'P'};

        vector<char> row2 = {'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l',
                             'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L'};

        vector<char> row3 = {'z', 'x', 'c', 'v', 'b', 'n', 'm',
                             'Z', 'X', 'C', 'V', 'B', 'N', 'M'};

        vector<string> temp;

        for (int i = 0; i < words.size(); i++) {

            bool flag1 = true;
            bool flag2 = true;
            bool flag3 = true;

            for (int j = 0; j < words[i].length(); j++) {

                char ch = words[i][j];

                if (find(row1.begin(), row1.end(), ch) == row1.end())
                    flag1 = false;

                if (find(row2.begin(), row2.end(), ch) == row2.end())
                    flag2 = false;

                if (find(row3.begin(), row3.end(), ch) == row3.end())
                    flag3 = false;
            }

            if (flag1 || flag2 || flag3)
                temp.push_back(words[i]);
        }

        return temp;
    }
};