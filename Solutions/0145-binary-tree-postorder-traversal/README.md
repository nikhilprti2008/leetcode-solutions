## [145. Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal/)

**Difficulty:** Easy  
**Topics:** Stack, Tree, Depth-First Search, Binary Tree  

**Problem Description:**

<p>Given the <code>root</code> of a&nbsp;binary tree, return <em>the postorder traversal of its nodes&#39; values</em>.</p>


<p><strong>Example 1:</strong></p>

<div>
<p><strong>Input:</strong> <span>root = [1,null,2,3]</span></p>

<p><strong>Output:</strong> <span>[3,2,1]</span></p>

<p><strong>Explanation:</strong></p>

<p><img alt="" src="https://assets.leetcode.com/uploads/2024/08/29/screenshot-2024-08-29-202743.png" /></p>
</div>

<p><strong>Example 2:</strong></p>

<div>
<p><strong>Input:</strong> <span>root = [1,2,3,4,5,null,8,null,null,6,7,9]</span></p>

<p><strong>Output:</strong> <span>[4,6,7,5,2,9,8,3,1]</span></p>

<p><strong>Explanation:</strong></p>

<p><img alt="" src="https://assets.leetcode.com/uploads/2024/08/29/tree_2.png" /></p>
</div>

<p><strong>Example 3:</strong></p>

<div>
<p><strong>Input:</strong> <span>root = []</span></p>

<p><strong>Output:</strong> <span>[]</span></p>
</div>

<p><strong>Example 4:</strong></p>

<div>
<p><strong>Input:</strong> <span>root = [1]</span></p>

<p><strong>Output:</strong> <span>[1]</span></p>
</div>


<p><strong>Constraints:</strong></p>

<ul>
	<li>The number of the nodes in the tree is in the range <code>[0, 100]</code>.</li>
	<li><code>-100 &lt;= Node.val &lt;= 100</code></li>
</ul>


<strong>Follow up:</strong> Recursive solution is trivial, could you do it iteratively?
