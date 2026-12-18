class Solution {
       public TreeNode deleteNode(TreeNode root, int key) {
        if (root == null) {
            return null;
        }
        if (key < root.val) {
            root.left = deleteNode(root.left, key);
        } else if (key > root.val) {
            root.right = deleteNode(root.right, key);
        } else {
            return helper(root);
        }
        return root;
    }
    private TreeNode helper(TreeNode root) {
        if (root.left == null) {
            return root.right;
        } else if (root.right == null) {
            return root.left;
        }
        TreeNode rightChild = root.right;
        TreeNode lastLeft = rightChild;
    
        while (lastLeft.left != null) {
            lastLeft = lastLeft.left;
        }
        lastLeft.left = root.left;
        return rightChild;
    }
}