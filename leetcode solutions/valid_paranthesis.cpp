#include <string>

class Solution {
public:
    bool isValid(std::string s) {
        if (s.empty()) return true;
        
        char array[10000];
        int top = -1;
        
        for (int i = 0; i < s.length(); i++) {
            char current = s[i];
            
            if (current == '(' || current == '{' || current == '[') {
                top++;
                array[top] = current;
            } else {
                if (top == -1) return false;
                
                char lastOpen = array[top];
                if (current == ')' && lastOpen != '(') return false;
                if (current == '}' && lastOpen != '{') return false;
                if (current == ']' && lastOpen != '[') return false;
                
                top--;
            }
        }
        
        return top == -1;
    }
};
