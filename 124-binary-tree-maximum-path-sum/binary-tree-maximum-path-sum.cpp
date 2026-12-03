class Solution {
public:
 int ans = INT_MIN; // Use INT_MIN for the global maximum <citation id="62d51329"/>

 int maxPathSum(TreeNode* root) {
  maxPathSumDownFrom(root);
 return ans;
 }

private:
 // Returns the maximum path sum starting from the current root,
 // where root->val is always included <citation id="62d51329"/>.
  int maxPathSumDownFrom(TreeNode* root) {
 if (root == nullptr) {
 return 0;
 }

 // Calculate the maximum path sum from the left and right children,
 // dropping negative sums to avoid invalid paths <citation id="62d51329,265a6900"/>.
  const int l = max(0, maxPathSumDownFrom(root->left));
 const int r = max(0, maxPathSumDownFrom(root->right));

 // Update the global maximum with the path that bends at the current node <citation id="62d51329,265a6900"/>.
 ans = max(ans, root->val + l + r);

  // Return the maximum extendable path for the parent node <citation id="62d51329,265a6900"/>.
 return root->val + max(l, r);
 }
};