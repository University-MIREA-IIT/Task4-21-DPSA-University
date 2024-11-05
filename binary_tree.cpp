#include "binary_tree.h"

bool MathBinaryTree::isOperator(const string& value) {
    return (value == "+" || value == "-" || value == "*" || value == "/" || value == "^");
}

bool MathBinaryTree::isOperand(const string& token) {
    for (char c : token) {
        if (!isdigit(c)) return false;
    }
    return true;
}

void MathBinaryTree::displayInfixHelper(Node* node) {
    if (node == nullptr) return;

    if (node->left || node->right) cout << "( ";

    displayInfixHelper(node->left);
    cout << node->value << " ";
    displayInfixHelper(node->right);

    if (node->left || node->right) cout << ") ";
}

double MathBinaryTree::evaluateExpressionTreeHelper(Node* node) {
    if (isOperand(node->value)) {
        return stod(node->value);
    }

    double leftValue = evaluateExpressionTreeHelper(node->left);
    double rightValue = evaluateExpressionTreeHelper(node->right);

    if (node->value == "+") return leftValue + rightValue;
    if (node->value == "-") return leftValue - rightValue;
    if (node->value == "*") return leftValue * rightValue;
    if (node->value == "/") {
        if (rightValue == 0) throw runtime_error("Division by zero error.");
        return leftValue / rightValue;
    }

    throw runtime_error("Invalid operator in expression tree.");
}

bool MathBinaryTree::isValidExpressionTreeHelper(Node* node) {
    if (node == nullptr) return true;

    if (isOperator(node->value)) {
        if (node->left == nullptr || node->right == nullptr) {
            return false;
        }
        return isValidExpressionTreeHelper(node->left) && isValidExpressionTreeHelper(node->right);
    }

    else if (isOperand(node->value)) {
        return node->left == nullptr && node->right == nullptr;
    }

    return false;
}

void MathBinaryTree::loadMathExpression(string expression) {
    if (expression.length() == 0) {
        tree = nullptr;
    }

    stack<Node*> temp_stack;
    stringstream ss(expression);
    string token;

    while (ss >> token)
    {
        if (isOperator(token))
        {
            Node* x = temp_stack.top();
            temp_stack.pop();

            Node* y = temp_stack.top();
            temp_stack.pop();

            Node* node = new Node(token, y, x);

            temp_stack.push(node);
        }

        else {
            temp_stack.push(new Node(token));
        }
    }

    tree =  temp_stack.top();
}

double MathBinaryTree::evaluateExpressionTree() {
    if (!tree) throw runtime_error("The expression tree is empty.");
    return evaluateExpressionTreeHelper(tree);
}

void MathBinaryTree::displayInfix() {
    displayInfixHelper(tree);
}

bool MathBinaryTree::isValidExpressionTree() {
    return isValidExpressionTreeHelper(tree);
}
