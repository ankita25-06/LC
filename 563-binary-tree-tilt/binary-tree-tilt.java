/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    private int totalSum = 0;
    private int subtreeSum(TreeNode node){
        if(node == null)return 0;

        int leftSum = subtreeSum(node.left);
        int rightSum = subtreeSum(node.right);

        totalSum += Math.abs(leftSum - rightSum);

        return leftSum + rightSum + node.val;
    }
    public int findTilt(TreeNode root) {
        subtreeSum(root);
        return totalSum;
    }
}