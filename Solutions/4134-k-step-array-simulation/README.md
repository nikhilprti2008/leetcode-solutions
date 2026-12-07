## [4134. K-Step Array Simulation](https://leetcode.com/problems/k-step-array-simulation/)

**Difficulty:** Easy  

**Problem Description:**

<p>You are given an integer array <code>nums</code> of length <code>n</code> and an integer <code>k</code>.</p>

<p>Initially, <code>updated</code> is a copy of <code>nums</code>.</p>

<p>In each step, <code>updated</code> is modified using <code>nums</code>. For each index <code>i</code>, independently apply the following rules:</p>

<ul>
    <li>If <code>i &gt; 0</code> and <code>nums[i] &gt; nums[i - 1]</code>, increment <code>updated[i]</code> by 1.</li>
    <li>If <code>i &lt; n - 1</code> and <code>nums[i] &lt;= nums[i + 1]</code>, decrement <code>updated[i]</code> by 1.</li>
</ul>

<p>All updates are performed <strong>simultaneously</strong>, using only the values from the current array <code>nums</code> to determine the changes.</p>

<p>After computing the <code>updated</code> array for the current step, set <code>nums = updated</code> for the next step.</p>

<p>Return <code>nums</code> after <strong>exactly</strong> <code>k</code> steps.</p>

<p><strong>Example 1:</strong></p>

<div>
<p><strong>Input:</strong> <span>nums = [3,1,2,4,2], k = 1</span></p>

<p><strong>Output:</strong> <span>[3,0,2,5,2]</span></p>

<p><strong>Explanation:</strong></p>

<p>Initially, <code>updated = nums = [3, 1, 2, 4, 2]</code>. The Step 1 updates are as follows:</p>

<table>
	<tbody>
		<tr>
			<th>i</th>
			<th>nums[i]</th>
			<th>nums[i] &gt; nums[i - 1]</th>
			<th>nums[i] &lt;= nums[i + 1]</th>
			<th>Change</th>
			<th>updated[i]</th>
		</tr>
		<tr>
			<td>0</td>
			<td>3</td>
			<td>No left neighbor</td>
			<td>False</td>
			<td>0</td>
			<td>3</td>
		</tr>
		<tr>
			<td>1</td>
			<td>1</td>
			<td>False</td>
			<td>True</td>
			<td>-1</td>
			<td>0</td>
		</tr>
		<tr>
			<td>2</td>
			<td>2</td>
			<td>True</td>
			<td>True</td>
			<td>(+1) + (-1) = 0</td>
			<td>2</td>
		</tr>
		<tr>
			<td>3</td>
			<td>4</td>
			<td>True</td>
			<td>False</td>
			<td>+1</td>
			<td>5</td>
		</tr>
		<tr>
			<td>4</td>
			<td>2</td>
			<td>False</td>
			<td>No right neighbor</td>
			<td>0</td>
			<td>2</td>
		</tr>
	</tbody>
</table>

<p>After Step 1, <code>nums = updated = [3, 0, 2, 5, 2]</code>. Since <code>k = 1</code>, we return <code>[3, 0, 2, 5, 2]</code>.</p>
</div>

<p><strong>Example 2:</strong></p>

<div>
<p><strong>Input:</strong> <span>nums = [1,1,2,2], k = 2</span></p>

<p><strong>Output:</strong> <span>[-1,-1,2,2]</span></p>

<p><strong>Explanation:</strong></p>

<p>Initially, <code>updated = nums = [1, 1, 2, 2]</code>. The Step 1 updates are as follows:</p>

<table>
	<tbody>
		<tr>
			<th>i</th>
			<th>nums[i]</th>
			<th>nums[i] &gt; nums[i - 1]</th>
			<th>nums[i] &lt;= nums[i + 1]</th>
			<th>Change</th>
			<th>updated[i]</th>
		</tr>
		<tr>
			<td>0</td>
			<td>1</td>
			<td>No left neighbor</td>
			<td>True</td>
			<td>-1</td>
			<td>0</td>
		</tr>
		<tr>
			<td>1</td>
			<td>1</td>
			<td>False</td>
			<td>True</td>
			<td>-1</td>
			<td>0</td>
		</tr>
		<tr>
			<td>2</td>
			<td>2</td>
			<td>True</td>
			<td>True</td>
			<td>(+1) + (-1) = 0</td>
			<td>2</td>
		</tr>
		<tr>
			<td>3</td>
			<td>2</td>
			<td>False</td>
			<td>No right neighbor</td>
			<td>0</td>
			<td>2</td>
		</tr>
	</tbody>
</table>

<p>After Step 1, <code>nums = updated = [0, 0, 2, 2]</code>. The Step 2 updates are as follows:</p>

<table>
	<tbody>
		<tr>
			<th>i</th>
			<th>nums[i]</th>
			<th>nums[i] &gt; nums[i - 1]</th>
			<th>nums[i] &lt;= nums[i + 1]</th>
			<th>Change</th>
			<th>updated[i]</th>
		</tr>
		<tr>
			<td>0</td>
			<td>0</td>
			<td>No left neighbor</td>
			<td>True</td>
			<td>-1</td>
			<td>-1</td>
		</tr>
		<tr>
			<td>1</td>
			<td>0</td>
			<td>False</td>
			<td>True</td>
			<td>-1</td>
			<td>-1</td>
		</tr>
		<tr>
			<td>2</td>
			<td>2</td>
			<td>True</td>
			<td>True</td>
			<td>(+1) + (-1) = 0</td>
			<td>2</td>
		</tr>
		<tr>
			<td>3</td>
			<td>2</td>
			<td>False</td>
			<td>No right neighbor</td>
			<td>0</td>
			<td>2</td>
		</tr>
	</tbody>
</table>

<p>After Step 2, <code>nums = updated = [-1, -1, 2, 2]</code>. Since <code>k = 2</code>, we return <code>[-1, -1, 2, 2]</code>.</p>
</div>


<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= n == nums.length &lt;= 100</code></li>
	<li><code>1 &lt;= nums[i] &lt;= 100</code></li>
	<li><code>1 &lt;= k &lt;= 100</code></li>
</ul>
