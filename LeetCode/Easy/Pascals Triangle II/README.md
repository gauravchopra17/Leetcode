# Pascal's Triangle II

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 29, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/pascals-triangle-ii/) |
| **Runtime** | 0 ms |
| **Memory** | 8.6 MB |

## Problem Description

<p>Given an integer <code>rowIndex</code>, return the <code>rowIndex<sup>th</sup></code> (<strong>0-indexed</strong>) row of the <strong>Pascal's triangle</strong>.</p>

<p>In <strong>Pascal's triangle</strong>, each number is the sum of the two numbers directly above it as shown:</p>
<img alt="" src="https://upload.wikimedia.org/wikipedia/commons/0/0d/PascalTriangleAnimated2.gif" style="height: 240px; width: 260px;">
<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>
<pre><strong>Input:</strong> rowIndex = 3
<strong>Output:</strong> [1,3,3,1]
</pre><p><strong class="example">Example 2:</strong></p>
<pre><strong>Input:</strong> rowIndex = 0
<strong>Output:</strong> [1]
</pre><p><strong class="example">Example 3:</strong></p>
<pre><strong>Input:</strong> rowIndex = 1
<strong>Output:</strong> [1,1]
</pre>
<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>0 &lt;= rowIndex &lt;= 33</code></li>
</ul>

<p>&nbsp;</p>
<p><strong>Follow up:</strong> Could you optimize your algorithm to use only <code>O(rowIndex)</code> extra space?</p>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: ✅ 100% Easy Optimized
**Author**: [@vanAmsen](https://leetcode.com/vanAmsen/)
**Upvotes**: 114 👍
**Link**: [View Original Post](https://leetcode.com/problems/pascals-triangle-ii/solutions/4173164/)

---

# Intuition
When faced with Pascal\'s Triangle, a fundamental pattern that stands out is the binomial coefficient. The elements of each row in Pascal\'s Triangle can be represented as combinations. Recognizing this mathematical property offers a direct route to the solution without the need to iterate through all the preceding rows.

## Live Coding + Explaining
https://youtu.be/BY95fxcrjag?si=d2BKTlF0FCIhLjoU

# Approach
Each row of Pascal\'s Triangle can be represented using the sequence of combinations:
$$ C(r, 0), C(r, 1), C(r, 2), \\ldots, C(r, r) $$
where $$ C(n, k) $$ is the binomial coefficient, defined as:
$$ C(n, k) = \\frac{n!}{k!(n-k)!} $$

The row\'s first element is always 1. Given the previous element in the row (`prev`), the next element can be calculated using:
$$ \	ext{next\\_val} = \	ext{prev} \	imes \\frac{\	ext{rowIndex} - k + 1}{k} $$
This formula is derived from the relationship between consecutive binomial coefficients in the same row.

Iterating from `k = 1` to `k = rowIndex`, we can directly generate the elements for the desired row without building the entire triangle.

# Complexity
- Time complexity: $$O(\	ext{rowIndex})$$
This is because we are directly computing the rowIndex-th row without iterating through all previous rows.

- Space complexity: $O(\	ext{rowIndex})$
The only significant space used is for the result list, which has a length of rowIndex + 1.

# Code
``` Python []
class Solution:
    def getRow(self, rowIndex: int) -> List[int]:
        res = [1]
        prev = 1
        for k in range(1, rowIndex + 1):
            next_val = prev * (rowIndex - k + 1) // k
            res.append(next_val)
            prev = next_val
        return res
```
``` C++ []
class Solution {
public:
    std::vector<int> getRow(int rowIndex) {
        std::vector<int> res(1, 1);
        long long prev = 1;
        for(int k = 1; k <= rowIndex; k++) {
            long long next_val = prev * (rowIndex - k + 1) / k;
            res.push_back(next_val);
            prev = next_val;
        }
        return res;
    }
};
```
``` Java []
public class Solution {
    public List<Integer> getRow(int rowIndex) {
        List<Integer> res = new ArrayList<>();
        res.add(1);
        long prev = 1;
        for (int k = 1; k <= rowIndex; k++) {
            long next_val = prev * (rowIndex - k + 1) / k;
            res.add((int) next_val);
            prev = next_val;
        }
        return res;
    }
}
```
``` Go []
func getRow(rowIndex int) []int {
    res := []int{1}
    prev := 1
    for k := 1; k <= rowIndex; k++ {
        next_val := prev * (rowIndex - k + 1) / k
        res = append(res, next_val)
        prev = next_val
    }
    return res
}
```
``` Rust []
impl Solution {
    pub fn get_row(row_index: i32) -> Vec<i32> {
        let mut res = vec![1];
        let mut prev: i64 = 1;  // use i64 for the calculations
        for k in 1..=row_index {
            let next_val = prev * (row_index - k + 1) as i64 / k as i64;
            res.push(next_val as i32);
            prev = next_val;
        }
        res
    }
}
```
``` PHP []
class Solution {
    function getRow($rowIndex) {
        $res = [1];
        $prev = 1;
        for($k = 1; $k <= $rowIndex; $k++) {
            $next_val = $prev * ($rowIndex - $k + 1) / $k;
            $res[] = $next_val;
            $prev = $next_val;
        }
        return $res;
    }
}
```
``` JavaScript []
var getRow = function(rowIndex) {
    let res = [1];
    let prev = 1;
    for(let k = 1; k <= rowIndex; k++) {
        let next_val = prev * (rowIndex - k + 1) / k;
        res.push(next_val);
        prev = next_val;
    }
    return res;
};
```
``` C# []
public class Solution {
    public IList<int> GetRow(int rowIndex) {
        List<int> res = new List<int> {1};
        long prev = 1;
        for (int k = 1; k <= rowIndex; k++) {
            long next_val = prev * (rowIndex - k + 1) / k;
            res.Add((int)next_val);
            prev = next_val;
        }
        return res;
    }
}
```


## Performance

| Language   | Runtime (ms) | Memory (MB) |
|------------|--------------|-------------|
| Rust       | 0 ms         | 2 MB        |
| Java       | 0 ms         | 39.8 MB     |
| C++        | 0 ms         | 6.9 MB      |
| Go         | 1 ms         | 1.9 MB      |
| PHP        | 3 ms         | 19.1 MB     |
| Python3    | 36 ms        | 16.2 MB     |
| JavaScript | 45 ms        | 42 MB       |
| C#         | 83 ms        | 35.8 MB     |

![v7.png](https://assets.leetcode.com/users/images/7c4fe6b5-7c41-4713-8a46-d9c32b4c513b_1697416177.2548792.png)


# What have we learned?
This problem teaches us the importance of recognizing patterns and mathematical properties in data. Rather than relying on a brute-force approach (i.e., building the entire Pascal\'s Triangle up to the desired row), we leveraged the properties of binomial coefficients to directly compute the required row. This understanding reduces both the time and space complexity of our solution. The logic behind this solution is the inherent mathematical relationship between consecutive binomial coefficients in Pascal\'s Triangle, which allows us to compute the next coefficient given the previous one. This is a testament to the power of mathematical insight in algorithm design.

</details>
