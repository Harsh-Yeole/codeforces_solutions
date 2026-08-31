<h2><a href="https://codeforces.com/contest/1165/problem/D" target="_blank" rel="noopener noreferrer">1165D — Almost All Divisors</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1165D](https://codeforces.com/contest/1165/problem/D) |

## Topics
`math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">D. Almost All Divisors</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>We guessed some integer number $$$x$$$. You are given a list of <span class="tex-font-style-bf">almost all</span> its divisors. <span class="tex-font-style-bf">Almost all</span> means that there are <span class="tex-font-style-bf">all divisors except $$$1$$$ and $$$x$$$</span> in the list.</p><p>Your task is to find the minimum possible integer $$$x$$$ that can be the guessed number, or say that the input data is contradictory and it is impossible to find such number.</p><p>You have to answer $$$t$$$ independent queries.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains one integer $$$t$$$ ($$$1 \le t \le 25$$$) — the number of queries. Then $$$t$$$ queries follow.</p><p>The first line of the query contains one integer $$$n$$$ ($$$1 \le n \le 300$$$) — the number of divisors in the list.</p><p>The second line of the query contains $$$n$$$ integers $$$d_1, d_2, \dots, d_n$$$ ($$$2 \le d_i \le 10^6$$$), where $$$d_i$$$ is the $$$i$$$-th divisor of the guessed number. It is guaranteed that all values $$$d_i$$$ are <span class="tex-font-style-bf">distinct</span>.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each query print the answer to it.</p><p>If the input data in the query is contradictory and it is impossible to find such number $$$x$$$ that the given list of divisors is the list of <span class="tex-font-style-bf">almost all</span> its divisors, print <span class="tex-font-style-tt">-1</span>. Otherwise print the minimum possible $$$x$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008113509473806333" id="id007973758246359692" class="input-output-copier">Copy</div></div><pre id="id008113509473806333">2
8
8 2 12 6 4 24 16 3
1
2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0006595567012691117" id="id00922011861321251" class="input-output-copier">Copy</div></div><pre id="id0006595567012691117">48
4
</pre></div></div></div>