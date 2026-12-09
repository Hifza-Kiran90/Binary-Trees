#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *left;
    node *right;
    node(int val)
    {
        data = val;
        right = left = nullptr;
    }
};
static int idx = -1;
node *BuildTree(int preOrder[]) // Building a Tree
{
    idx++;
    if (preOrder[idx] == -1)
    {
        return nullptr;
    }
    node *root = new node(preOrder[idx]);
    root->left = BuildTree(preOrder);
    root->right = BuildTree(preOrder);
    return root;
}
void preOrder(node *root)// traveral in preOrder
{
    if (root == nullptr)
        return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}
void postOrder(node *root)// postOrder Traversal
{
    if (root == nullptr)
        return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}
void inOrder(node *root)// In order Traversal
{
    if (root == nullptr)
    {
        return;
    }
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main()
{
    int arr[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, 6, -1, -1, -1};
    node *root = BuildTree(arr);
    cout << root->data << endl;
    preOrder(root);
    cout << endl;
    postOrder(root);
    cout << endl;
    inOrder(root);
    return 0;
}
