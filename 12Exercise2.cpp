#include <bits/stdc++.h>
using namespace std;
bool isOperator(char c){
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}
int getPriority(char C){
    if(C == '+' || C == '-') return 1;
    else if(C == '*' || C == '/') return 2;
    else if(C == '^') return 3;
    return 0;
}
string infixToPostfix(string infix){
    infix = '(' + infix + ')';
    int l = infix.size();
    stack<char> char_stack;
    string output;
    for(int i=0; i<l; i++){
        if(isalpha(infix[i]) || isdigit(infix[i])){
            output += infix[i];
        }
        else if(infix[i] == '('){
            char_stack.push('(');
    	}
        else if(infix[i] == ')'){
            while(!char_stack.empty() && char_stack.top() != '('){
                output += char_stack.top();
                char_stack.pop();
            }
            char_stack.pop(); 
        }
        else if(isOperator(infix[i])){
            while(!char_stack.empty() && isOperator(char_stack.top()) &&
     			((infix[i] != '^' && getPriority(infix[i]) <= getPriority(char_stack.top())) ||
      			(infix[i] == '^' && getPriority(infix[i]) < getPriority(char_stack.top())))){
    				output += char_stack.top();
    				char_stack.pop();
			}
            char_stack.push(infix[i]);
        }
    }
    return output;
}
int main(){
    string s;
    cout << "Enter the infix expression: ";
    cin >> s;
    cout << "Postfix: " << infixToPostfix(s) << endl;
    return 0;
}

