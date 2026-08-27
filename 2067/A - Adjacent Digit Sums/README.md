<h2><a href="https://codeforces.com/contest/2067/problem/A" target="_blank" rel="noopener noreferrer">2067A — Adjacent Digit Sums</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2067A](https://codeforces.com/contest/2067/problem/A) |

## Topics
`brute force` `constructive algorithms` `math`

---

## Problem Statement

<div class="header"><div class="title">A. Adjacent Digit Sums</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given two numbers $$$x, y$$$. You need to determine if there exists an integer $$$n$$$ such that $$$S(n) = x$$$, $$$S(n + 1) = y$$$.</p><p>Here, $$$S(a)$$$ denotes the sum of the digits of the number $$$a$$$ in the decimal numeral system.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 500$$$). The description of the test cases follows. </p><p>The first line of each test case contains two integers $$$x, y$$$ ($$$1 \le x \le 1000, 1 \le y \le 1000$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print "<span class="tex-font-style-tt">NO</span>" if a suitable $$$n$$$ does not exist. Otherwise, output "<span class="tex-font-style-tt">YES</span>".</p><p>You can output each letter in any case (for example, "<span class="tex-font-style-tt">YES</span>", "<span class="tex-font-style-tt">Yes</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yEs</span>" will be recognized as a positive answer).</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00042026680022061225" id="id0028637369731153295" class="input-output-copier">Copy</div></div><pre id="id00042026680022061225"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2</div><div class="test-example-line test-example-line-even test-example-line-2">77 77</div><div class="test-example-line test-example-line-odd test-example-line-3">997 999</div><div class="test-example-line test-example-line-even test-example-line-4">999 1</div><div class="test-example-line test-example-line-odd test-example-line-5">1000 1</div><div class="test-example-line test-example-line-even test-example-line-6">1 11</div><div class="test-example-line test-example-line-odd test-example-line-7">18 1</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0033857836650240136" id="id003654427526825479" class="input-output-copier">Copy</div></div><pre id="id0033857836650240136">Yes
No
No
Yes
No
No
Yes
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, for example, $$$n = 100$$$ works. $$$S(100) = 1$$$, $$$S(101) = 2$$$.</p><p>In the second test case, it can be shown that $$$S(n) \neq S(n+1)$$$ for all $$$n$$$; therefore, the answer is No.</p><p>In the fourth test case, $$$n = 10^{111}-1$$$ works, which is a number consisting of $$$111$$$ digits of $$$9$$$.</p></div>