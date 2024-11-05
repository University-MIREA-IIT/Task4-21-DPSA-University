#include <iostream>

#include "binary_tree.h"

using namespace std;

int main() {
    string expression = "3 4 + 5 6 + *";

    cout<<"Expression: "<<expression<<endl;

    MathBinaryTree* math_tree = new MathBinaryTree();

    math_tree->loadMathExpression(expression);

    cout<<"Is valid expression tree: "<<(math_tree->isValidExpressionTree() ? "Yes" : "No")<<endl;

    cout<<"Infix: ";

    math_tree->displayInfix();

    cout<<endl;

    cout << "Result: " << math_tree->evaluateExpressionTree() << endl;

    return 0;
}
