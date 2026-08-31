<h2><a href="https://codeforces.com/contest/2046/problem/B" target="_blank" rel="noopener noreferrer">2046B — Move Back at a Cost</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2046B](https://codeforces.com/contest/2046/problem/B) |

## Topics
`binary search` `data structures` `greedy` `sortings`

---

## Problem Statement

<div class="header"><div class="title">B. Move Back at a Cost</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>  </p><p>You are given an array of integers $$$a$$$ of length $$$n$$$. You can perform the following operation zero or more times: </p><ul> <li> In one operation choose an index $$$i$$$ ($$$1 \le i \le n$$$), assign $$$a_i := a_i + 1$$$, and then move $$$a_i$$$ to the back of the array (to the rightmost position). For example, if $$$a = [3, 5, 1, 9]$$$, and you choose $$$i = 2$$$, the array becomes $$$[3, 1, 9, 6]$$$. </li></ul><p>Find the lexicographically smallest$$$^{\text{∗}}$$$ array you can get by performing these operations.</p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$An array $$$c$$$ is lexicographically smaller than an array $$$d$$$ if and only if one of the following holds: </p><ul> <li> $$$c$$$ is a prefix of $$$d$$$, but $$$c \ne d$$$; or </li><li> in the first position where $$$c$$$ and $$$d$$$ differ, the array $$$c$$$ has a smaller element than the corresponding element in $$$d$$$. </li></ul> </div></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows. </p><p>The first line contains a single integer $$$n$$$ ($$$1 \le n \le 10^5$$$), the length of the array.</p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_i \le 10^9$$$), the elements of the array.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^5$$$. </p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print the lexicographically smallest array you can get.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id001137805761655345" id="id006697857989326133" class="input-output-copier">Copy</div></div><pre id="id001137805761655345"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">2 1 3</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 2 1 4</div><div class="test-example-line test-example-line-odd test-example-line-3">6</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2 3 6 5 4</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0008248372031037243" id="id009259292789697957" class="input-output-copier">Copy</div></div><pre id="id0008248372031037243">1 3 3 
1 1 3 3 5 
1 2 3 4 6 7 
</pre></div></div></div>