#include <iostream>
#include <stack>
#include <string>

auto PolskiMath(const std::string& expression) {
    std::stack<int> s;
    std::string rivn = expression + " ";
    size_t position = 0;

    while (!rivn.empty()) {
        size_t space = rivn.find(' ', position);
        if (space == std::string::npos) { break; }
        std::string digit = rivn.substr(0, space);
        rivn = rivn.substr(space + 1);

        if (digit == "+" || digit == "-" || digit == "*" || digit == "/") {
            if (s.size() < 2) { throw "Too little nums"; }
            int b = s.top(); s.pop();
            int a = s.top(); s.pop();
            if (digit == "+") s.push(a + b);
            else if (digit == "-") s.push(a - b);
            else if (digit == "*") s.push(a * b);
            else if (digit == "/") s.push(a / b);
        }
        else {
            s.push(std::stoi(digit));
        }
    }
    if (s.size() != 1) { throw "Incorrect expression"; }
    return s.top();
}

int main()
{
    std::string expr = "8 2 5 * + 1 3 2 * + 4 - /";
    std::cout << "Result: " << PolskiMath(expr) << std::endl;
}