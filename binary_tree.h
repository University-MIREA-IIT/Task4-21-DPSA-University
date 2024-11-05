#ifndef TASK4_21_DPSA_UNIVERSITY_BINARY_TREE_H
#define TASK4_21_DPSA_UNIVERSITY_BINARY_TREE_H

#include <stack>
#include <string>
#include <sstream>
#include <iostream>

using namespace std;

struct Node {
    string value;
    Node* left;
    Node* right;

    Node(string _value) : value(_value), left(nullptr), right(nullptr) {}
    Node(string _value, Node* _left, Node* _right) : value(_value), left(_left), right(_right) {}
};

class MathBinaryTree {
public:
    Node* tree;

    MathBinaryTree() {
        tree = nullptr;
    }

    ~MathBinaryTree() {
        delete tree;
    }

    static bool isOperator(const string& value);
    static bool isOperand(const string& value);

    void loadMathExpression(string expression);
    double evaluateExpressionTree();
    void displayInfix();
    bool isValidExpressionTree();
private:
    void displayInfixHelper(Node* node);
    double evaluateExpressionTreeHelper(Node* node);
    bool isValidExpressionTreeHelper(Node* node);
};

#endif //TASK4_21_DPSA_UNIVERSITY_BINARY_TREE_H
