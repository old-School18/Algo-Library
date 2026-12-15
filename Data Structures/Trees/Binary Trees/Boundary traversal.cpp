// Time Complexity: O(n)
// Memory Complexity: O(h) where h = tree height
// Boundary of a binary tree

void boundaryBTRecurse(BT *root, bool isLeftBoundary, bool isRightBoundary, vector<ll> &boundary)
{
    if (root == nullptr)
    {
        return;
    }

    bool isLeafNode = !root->left && !root->right;

    if (isLeafNode)
    {
        boundary.push_back(root->data);
        return;
    }

    if (isLeftBoundary)
    {
        boundary.push_back(root->data);
    }

    bool isLeftChildLeftBoundary = isLeftBoundary;
    bool isRightChildLeftBoundary = isLeftBoundary && root->left == nullptr;
    bool isRightChildRightBoundary = isRightBoundary;
    bool isLeftChildRightBoundary = isRightBoundary && root->right == nullptr;

    boundaryBTRecurse(root->left, isLeftChildLeftBoundary, isLeftChildRightBoundary, boundary);
    boundaryBTRecurse(root->right, isRightChildLeftBoundary, isRightChildRightBoundary, boundary);

    if (isRightBoundary)
    {
        boundary.push_back(root->data);
    }
    return;
}

vector<ll> boundaryBT(BT *root)
{
    vector<ll> boundary;
    if (root == nullptr)
    {
        return boundary;
    }
    boundary.push_back(root->data);
    boundaryBTRecurse(root->left, true, false, boundary);
    boundaryBTRecurse(root->right, false, true, boundary);

    return boundary;
}
