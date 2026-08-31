<h2><a href="https://codeforces.com/contest/2162/problem/D" target="_blank" rel="noopener noreferrer">2162D — Beautiful Permutation</a></h2>

| | |
|---|---|
| **Difficulty** | 1400 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2162D](https://codeforces.com/contest/2162/problem/D) |

## Topics
`binary search` `interactive`

---

## Problem Statement

<div class="header"><div class="title">D. Beautiful Permutation</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-bf">This is an interactive problem.</span></p><p>There is a <span class="tex-font-style-it">permutation</span>$$$^{\text{∗}}$$$ $$$p$$$ of length $$$n$$$.</p><p>Someone secretly chose two integers $$$l, r$$$ ($$$1 \le l \le r \le n$$$) and modified the permutation in the following way: </p><ul> <li> For every index $$$i$$$ such that $$$l \le i \le r$$$, set $$$p_i := p_i + 1$$$. </li></ul><p>Let $$$a$$$ denote the resulting array obtained by modifying the permutation.</p><p>You are given an integer $$$n$$$ denoting the length of the permutation $$$p$$$.</p><p>In one query, you are allowed to choose two integers $$$l, r$$$ ($$$1 \le l \le r \le n$$$) and ask for the sum of the subarray either of the original permutation $$$p[l \dots r]$$$ or of the modified array $$$a[l \dots r]$$$. The answer to such a query will be the corresponding integer sum.</p><p>Your task is to find the pair $$$(l, r)$$$ that was chosen to obtain $$$a$$$ in no more than $$$\bf{40}$$$ queries.</p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$A permutation of length $$$n$$$ is an array consisting of $$$n$$$ distinct integers from $$$1$$$ to $$$n$$$ in any order. For example, $$$[2,3,1,5,4]$$$ is a permutation, but $$$[1,2,2]$$$ is not a permutation (the number $$$2$$$ appears twice in the array), and $$$[1,3,4]$$$ is also not a permutation ($$$n=3$$$, but the array contains $$$4$$$). </p></div></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of input contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>Each test case contains a single integer $$$n$$$ ($$$1 \le n \le 2\cdot10^4$$$) — the length of the permutation.</p><p>It is guaranteed that the sum of $$$n$$$ over all the test cases does not exceed $$$2\cdot10^4$$$.</p></div><div><div class="section-title">Interaction</div><p>The interaction for each test case begins by reading the integer $$$n$$$.</p><p>You can ask two types of queries. </p><ul> <li> Print "$$$ \texttt{1 l r} $$$" ($$$1 \le l \le r \le n$$$).<p>In response, you should read a line containing a single integer $$$x$$$ — the sum of the subarray of the original permutation. (Formally, $$$x = p_l + p_{l + 1} + \dots + p_r$$$).</p><p> </p></li><li> Print "$$$ \texttt{2 l r} $$$" ($$$1 \le l \le r \le n$$$).<p>In response, you should read a line containing a single integer $$$y$$$ — the sum of the subarray of the modified array. (Formally, $$$y = a_l + a_{l + 1} + \dots + a_r$$$). </p></li></ul><p>The permutation $$$p$$$ and the chosen integers $$$l$$$, $$$r$$$ are fixed beforehand and can't be changed during the time of interaction.</p><p>You can output the final answer by printing "$$$ \texttt{! l r} $$$", where $$$l$$$, $$$r$$$ denote the integers that were chosen to obtain $$$a$$$. After printing the answer, your program should proceed to the next test case or terminate if there are no more.</p><p>You can ask no more than $$$40$$$ queries per testcase. <span class="tex-font-style-bf">Printing the answer doesn't count as a query.</span> If your program performs more than $$$40$$$ queries for one test case or makes an invalid query, you may receive a <span class="tex-font-style-tt">Wrong Answer</span> verdict.</p><p>After printing a query, do not forget to output the end of line and flush$$$^{\text{∗}}$$$ the output. Otherwise, you will get <span class="tex-font-style-tt">Idleness limit exceeded</span>.</p><p><span class="tex-font-style-bf"><span class="tex-font-style-section">Hacks</span></span></p><p>To make a hack, use the following test format.</p><p>The first line should contain a single integer $$$t$$$ $$$(1 \le t \le 10^4)$$$ — the number of testcases.</p><p>The first line of each test case should contain a single integer $$$n$$$ ($$$1 \le n \le 2\cdot10^4$$$) — the length of the permutation $$$p$$$.</p><p>The second line of each test case should contain $$$n$$$ integers $$$p_i$$$ ($$$1 \le p_i \le n$$$) — denoting the permutation $$$p$$$.</p><p>The third line of each test case should contain two space-separated integers $$$l$$$, $$$r$$$ ($$$1 \le l \le r \le n$$$) — the chosen integers.</p><p>For example, the following is the hack format of the example test: </p><pre class="lstlisting"><code class="prettyprint prettyprinted" style=""><span class="lit">2</span><br><span class="lit">3</span><br><span class="lit">3</span><span class="pln"> </span><span class="lit">1</span><span class="pln"> </span><span class="lit">2</span><br><span class="lit">2</span><span class="pln"> </span><span class="lit">2</span><br><span class="lit">4</span><br><span class="lit">2</span><span class="pln"> </span><span class="lit">1</span><span class="pln"> </span><span class="lit">3</span><span class="pln"> </span><span class="lit">4</span><br><span class="lit">2</span><span class="pln"> </span><span class="lit">4</span><br></code></pre><div class="statement-footnote"><p>$$$^{\text{∗}}$$$To flush, use:</p><ul> <li> <span class="tex-font-style-tt">fflush(stdout)</span> or <span class="tex-font-style-tt">cout.flush()</span> in C++; </li><li> <span class="tex-font-style-tt">System.out.flush()</span> in Java; </li><li> <span class="tex-font-style-tt">flush(output)</span> in Pascal; </li><li> <span class="tex-font-style-tt">stdout.flush()</span> in Python; </li><li> see documentation for other languages </li></ul></div></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id003354426122123064" id="id0044701722126392507" class="input-output-copier">Copy</div></div><pre id="id003354426122123064">2


3

4

5


4

8

8

9</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0012740782167624543" id="id009508106745159023" class="input-output-copier">Copy</div></div><pre id="id0012740782167624543">
1 1 2

2 1 2

! 2 2

1 2 4

2 1 3

2 3 4

! 2 4
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>For the first testcase, $$$p = [3, 1, 2]$$$ and $$$l = 2$$$, $$$r = 2$$$. Hence, the modified array $$$a$$$ will be equal to $$$[3, 2, 2]$$$.</p><p>So, querying "$$$\texttt{1 1 2}$$$" gives $$$p_1 + p_2 = 3 + 1 = 4$$$. And querying "$$$\texttt{2 1 2}$$$" gives $$$a_1 + a_2 = 3 + 2 = 5$$$.</p><p>For the second testcase, $$$p = [2, 1, 3, 4]$$$ and $$$l = 2$$$, $$$r = 4$$$.</p><p>Note that the queries shown in the sample test are only for demonstration purposes, and they may not correspond to any optimal solution.</p></div>