# ONP - Rating 1250

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Transform the Expression

Reverse Polish Notation (RPN) is a mathematical notation where every operator follows all of its operands. For instance, to add three and four, one would write "3 4 +" rather than "3 + 4". If there are multiple operations, the operator is given immediately after its second operand; so the expression written "3 − 4 + 5" would be written "3 4 − 5 +" first subtract 4 from 3, then add 5 to that.

Transform the algebraic expression with brackets into RPN form.

You can assume that for the test cases below only single letters will be used, brackets [] will not be used and each expression has only one RPN form (no expressions like a *b* c)

### Input Format
- The first line contains t, the number of test cases (at most 100).
- Followed by t lines, containing an expression to be translated to RPN form, where the length of the expression is less than 400.
### Output Format

The  *expression* s in RPN form, one per line.

### Constraints
- $1 \leq t \leq 100$
- $1 \leq$ length of each expression $\lt 400$
- Operands are single lowercase letters (a-z).
- Operators are +, -, *, / and ^; only round brackets () are used.
### Sample 1:
Input
Output

```
3
(a+(b*c))
((a+b)*(z+x))
((a+t)*((b+(a+c))^(c+d)))

```

```
abc*+
ab+zx+*
at+bac++cd+^*

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T17:08:31.603Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

string infixToRPN(const string& expr) {
    stack<char> st;
    string rpn;

    for (char ch : expr) {
        if (isalpha(ch)) {
            rpn += ch;
        } else if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                rpn += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop(); // Discard '('
        } else {
            // Operator (+, -, *, /, ^)
            while (!st.empty() && st.top() != '(' &&
                   (precedence(st.top()) > precedence(ch) ||
                    (precedence(st.top()) == precedence(ch) && ch != '^'))) {
                rpn += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty()) {
        rpn += st.top();
        st.pop();
    }

    return rpn;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            string expr;
            cin >> expr;
            cout << infixToRPN(expr) << "\n";
        }
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ONP)