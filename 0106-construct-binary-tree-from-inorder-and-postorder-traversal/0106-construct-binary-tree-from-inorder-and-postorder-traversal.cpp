class Solution {
    unordered_map<int, int> inorderIndexMap;
    int postIdx;

    TreeNode* build(vector<int>& postorder, int inStart, int inEnd) {
        if (inStart > inEnd) return nullptr;

        // Pick current root from postorder traversal
        int rootVal = postorder[postIdx--];
        TreeNode* root = new TreeNode(rootVal);

        // Find root position in inorder traversal in O(1)
        int inRootIdx = inorderIndexMap[rootVal];

        // IMPORTANT: Build right subtree first because postorder is (Left -> Right -> Root)
        // and we are decrementing postIdx from the end
        root->right = build(postorder, inRootIdx + 1, inEnd);
        root->left = build(postorder, inStart, inRootIdx - 1);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        postIdx = n - 1;
        
        // Map each value to its index in inorder for O(1) lookups
        for (int i = 0; i < n; i++) {
            inorderIndexMap[inorder[i]] = i;
        }

        return build(postorder, 0, n - 1);
    }
};
