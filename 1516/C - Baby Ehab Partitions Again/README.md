<h2><a href="https://codeforces.com/contest/1516/problem/C" target="_blank" rel="noopener noreferrer">1516C — Baby Ehab Partitions Again</a></h2>

| | |
|---|---|
| **Difficulty** | 1700 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1516C](https://codeforces.com/contest/1516/problem/C) |

## Topics
`bitmasks` `constructive algorithms` `dp` `math`

---

## Problem Statement

<div class="header"><div class="title">C. Baby Ehab Partitions Again</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Baby Ehab was toying around with arrays. He has an array $$$a$$$ of length $$$n$$$. He defines an array to be good if there's no way to partition it into $$$2$$$ subsequences such that the sum of the elements in the first is equal to the sum of the elements in the second. Now he wants to remove the minimum number of elements in $$$a$$$ so that it becomes a good array. Can you help him?</p><p>A sequence $$$b$$$ is a subsequence of an array $$$a$$$ if $$$b$$$ can be obtained from $$$a$$$ by deleting some (possibly zero or all) elements. A partitioning of an array is a way to divide it into $$$2$$$ subsequences such that every element belongs to exactly one subsequence, so you must use all the elements, and you can't share any elements.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains an integer $$$n$$$ ($$$2 \le n \le 100$$$) — the length of the array $$$a$$$.</p><p>The second line contains $$$n$$$ integers $$$a_1$$$, $$$a_2$$$, $$$\ldots$$$, $$$a_{n}$$$ ($$$1 \le a_i \le 2000$$$) — the elements of the array $$$a$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>The first line should contain the minimum number of elements you need to remove.</p><p>The second line should contain the indices of the elements you're removing, separated by spaces.</p><p>We can show that an answer always exists. If there are multiple solutions, you can print any.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005650829694034544" id="id009613588531502685" class="input-output-copier">Copy</div></div><pre id="id005650829694034544">4
6 3 9 12
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009255503409314308" id="id00483721282093138" class="input-output-copier">Copy</div></div><pre id="id009255503409314308">1
2</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005642307194959686" id="id003598698215590328" class="input-output-copier">Copy</div></div><pre id="id005642307194959686">2
1 2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0012347813755051329" id="id006608979108996756" class="input-output-copier">Copy</div></div><pre id="id0012347813755051329">0</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, you can partition the array into $$$[6,9]$$$ and $$$[3,12]$$$, so you must remove at least $$$1$$$ element. Removing $$$3$$$ is sufficient.</p><p>In the second example, the array is already good, so you don't need to remove any elements.</p></div>