class Solution {
public:
    int operation(int a, int b, char ch) {
        if(ch == '+') return a+b;
        if(ch == '-') return a-b;
        if(ch == '*') return a*b;
        if(ch == '/') return a/b;
        return 0;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> operands;

        for(int i = 0; i < tokens.size(); i++) {

            if(tokens[i] != "+" && tokens[i] != "-" &&
               tokens[i] != "*" && tokens[i] != "/") {

                operands.push(stoi(tokens[i]));
            }
            else {
                int b = operands.top();
                operands.pop();

                int a = operands.top();
                operands.pop();

                char ch = tokens[i][0];

                int res = operation(a, b, ch);
                operands.push(res);
            }
        }

        return operands.top();
    }
};