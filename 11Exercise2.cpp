#include <bits/stdc++.h>
using namespace std;

// Function to check if the character is an operator
bool isOperator(char c){
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Function to get the priority of operators
int getPriority(char C){
    if(C == '+' || C == '-') return 1;
    else if(C == '*' || C == '/') return 2;
    else if(C == '^') return 3;
    return 0;
}

// Function to convert infix to postfix
string infixToPostfix(string infix){
    infix = '(' + infix + ')';
    int l = infix.size();
    stack<char> char_stack;
    string output;

    for(int i=0; i<l; i++){
        // Operand
        if(isalpha(infix[i]) || isdigit(infix[i])){
            output += infix[i];
        }
        // Opening parenthesis
        else if(infix[i] == '('){
            char_stack.push('(');
        }
        // Closing parenthesis
        else if(infix[i] == ')'){
            while(!char_stack.empty() && char_stack.top() != '('){
                output += char_stack.top();
                char_stack.pop();
            }
            char_stack.pop(); // remove '('
        }
        // Operator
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

// Driver code
int main(){
    string s;
    cout<<"Enter the infix expression: ";
    cin>>s;
    cout<<"Postfix: "<<infixToPostfix(s)<<endl;
    return 0;
}

