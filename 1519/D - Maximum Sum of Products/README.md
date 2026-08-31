<h2><a href="https://codeforces.com/contest/1519/problem/D" target="_blank" rel="noopener noreferrer">1519D — Maximum Sum of Products</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1519D](https://codeforces.com/contest/1519/problem/D) |

## Topics
`brute force` `dp` `implementation` `math` `two pointers`

---

## Problem Statement

<div class="header"><div class="title">D. Maximum Sum of Products</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given two integer arrays $$$a$$$ and $$$b$$$ of length $$$n$$$.</p><p>You can reverse <span class="tex-font-style-bf">at most one</span> subarray (continuous subsegment) of the array $$$a$$$. </p><p>Your task is to reverse such a subarray that the sum $$$\sum\limits_{i=1}^n a_i \cdot b_i$$$ is <span class="tex-font-style-bf">maximized</span>.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$n$$$ ($$$1 \le n \le 5000$$$).</p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \le a_i \le 10^7$$$).</p><p>The third line contains $$$n$$$ integers $$$b_1, b_2, \dots, b_n$$$ ($$$1 \le b_i \le 10^7$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print single integer — maximum possible sum after reversing <span class="tex-font-style-bf">at most one</span> subarray (continuous subsegment) of $$$a$$$.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004708558255611416" id="id005258780012630632" class="input-output-copier">Copy</div></div><pre id="id004708558255611416">5
2 3 2 1 3
1 3 2 4 2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0012565665016737038" id="id0018778786133733882" class="input-output-copier">Copy</div></div><pre id="id0012565665016737038">29
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0043128594594315517" id="id005000253262155014" class="input-output-copier">Copy</div></div><pre id="id0043128594594315517">2
13 37
2 4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0033226957590515926" id="id002243144783367842" class="input-output-copier">Copy</div></div><pre id="id0033226957590515926">174
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0023939620857653776" id="id002895243427040354" class="input-output-copier">Copy</div></div><pre id="id0023939620857653776">6
1 8 7 6 3 6
5 9 6 8 8 6
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009463732489051171" id="id005019336965978409" class="input-output-copier">Copy</div></div><pre id="id009463732489051171">235
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, you can reverse the subarray $$$[4, 5]$$$. Then $$$a = [2, 3, 2, 3, 1]$$$ and $$$2 \cdot 1 + 3 \cdot 3 + 2 \cdot 2 + 3 \cdot 4 + 1 \cdot 2 = 29$$$.</p><p>In the second example, you don't need to use the reverse operation. $$$13 \cdot 2 + 37 \cdot 4 = 174$$$.</p><p>In the third example, you can reverse the subarray $$$[3, 5]$$$. Then $$$a = [1, 8, 3, 6, 7, 6]$$$ and $$$1 \cdot 5 + 8 \cdot 9 + 3 \cdot 6 + 6 \cdot 8 + 7 \cdot 8 + 6 \cdot 6 = 235$$$.</p></div>