<h2><a href="https://codeforces.com/contest/1320/problem/A" target="_blank" rel="noopener noreferrer">1320A — Journey Planning</a></h2>

| | |
|---|---|
| **Difficulty** | 1400 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1320A](https://codeforces.com/contest/1320/problem/A) |

## Topics
`data structures` `dp` `greedy` `math` `sortings`

---

## Problem Statement

<div class="header"><div class="title">A. Journey Planning</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Tanya wants to go on a journey across the cities of Berland. There are $$$n$$$ cities situated along the main railroad line of Berland, and these cities are numbered from $$$1$$$ to $$$n$$$. </p><p>Tanya plans her journey as follows. First of all, she will choose some city $$$c_1$$$ to start her journey. She will visit it, and after that go to some other city $$$c_2  \gt  c_1$$$, then to some other city $$$c_3  \gt  c_2$$$, and so on, until she chooses to end her journey in some city $$$c_k  \gt  c_{k - 1}$$$. So, the sequence of visited cities $$$[c_1, c_2, \dots, c_k]$$$ should be strictly increasing.</p><p>There are some additional constraints on the sequence of cities Tanya visits. Each city $$$i$$$ has a beauty value $$$b_i$$$ associated with it. If there is only one city in Tanya's journey, these beauty values imply no additional constraints. But if there are multiple cities in the sequence, then for any pair of adjacent cities $$$c_i$$$ and $$$c_{i + 1}$$$, the condition $$$c_{i + 1} - c_i = b_{c_{i + 1}} - b_{c_i}$$$ must hold.</p><p>For example, if $$$n = 8$$$ and $$$b = [3, 4, 4, 6, 6, 7, 8, 9]$$$, there are several three possible ways to plan a journey:</p><ul> <li> $$$c = [1, 2, 4]$$$; </li><li> $$$c = [3, 5, 6, 8]$$$; </li><li> $$$c = [7]$$$ (a journey consisting of one city is also valid). </li></ul><p>There are some additional ways to plan a journey that are not listed above.</p><p>Tanya wants her journey to be as beautiful as possible. The beauty value of the whole journey is the sum of beauty values over all visited cities. Can you help her to choose the optimal plan, that is, to maximize the beauty value of the journey?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$n$$$ ($$$1 \le n \le 2 \cdot 10^5$$$) — the number of cities in Berland.</p><p>The second line contains $$$n$$$ integers $$$b_1$$$, $$$b_2$$$, ..., $$$b_n$$$ ($$$1 \le b_i \le 4 \cdot 10^5$$$), where $$$b_i$$$ is the beauty value of the $$$i$$$-th city.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print one integer — the maximum beauty of a journey Tanya can choose.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004413777233271049" id="id00720086730143022" class="input-output-copier">Copy</div></div><pre id="id004413777233271049">6
10 7 1 9 10 15
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0004262135840132475" id="id0011013698094771951" class="input-output-copier">Copy</div></div><pre id="id0004262135840132475">26
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0041619190592012556" id="id002020504982903638" class="input-output-copier">Copy</div></div><pre id="id0041619190592012556">1
400000
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005363870235759566" id="id007277386214991636" class="input-output-copier">Copy</div></div><pre id="id005363870235759566">400000
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00666834389051501" id="id0049646922444530295" class="input-output-copier">Copy</div></div><pre id="id00666834389051501">7
8 9 26 11 12 29 14
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0049918213840603287" id="id00335738224995209" class="input-output-copier">Copy</div></div><pre id="id0049918213840603287">55
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The optimal journey plan in the first example is $$$c = [2, 4, 5]$$$.</p><p>The optimal journey plan in the second example is $$$c = [1]$$$.</p><p>The optimal journey plan in the third example is $$$c = [3, 6]$$$.</p></div>