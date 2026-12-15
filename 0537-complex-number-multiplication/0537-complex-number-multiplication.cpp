class Solution {
public:
    string complexNumberMultiply(string num1, string num2) {
        int p1 = num1.find('+');
        int p2 = num2.find('+');
        
        int x1 = stoi(num1.substr(0, p1));
        int y1 = stoi(num1.substr(p1 + 1, num1.size() - p1 - 2));

        int x2 = stoi(num2.substr(0, p2));
        int y2 = stoi(num2.substr(p2 + 1, num2.size() - p2 - 2));
        string s="";
        s+=to_string((x1*x2)-(y1*y2));
        s+="+";
        s+=to_string((x1*y2+x2*y1));
        s+="i";
        return s;
    }
};