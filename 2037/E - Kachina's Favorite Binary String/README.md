<h2><a href="https://codeforces.com/contest/2037/problem/E" target="_blank" rel="noopener noreferrer">2037E — Kachina's Favorite Binary String</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2037E](https://codeforces.com/contest/2037/problem/E) |

## Topics
`dp` `greedy` `interactive` `two pointers`

---

## Problem Statement

<div class="header"><div class="title">E. Kachina's Favorite Binary String</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-it">This is an interactive problem.</span></p><p>Kachina challenges you to guess her favorite binary string$$$^{\text{∗}}$$$ $$$s$$$ of length $$$n$$$. She defines $$$f(l, r)$$$ as the number of subsequences$$$^{\text{†}}$$$ of $$$\texttt{01}$$$ in $$$s_l s_{l+1} \ldots s_r$$$. <span class="tex-font-style-bf">Two subsequences are considered different if they are formed by deleting characters from different positions in the original string, even if the resulting subsequences consist of the same characters.</span></p><p>To determine $$$s$$$, you can ask her some questions. In each question, you can choose two indices $$$l$$$ and $$$r$$$ ($$$1 \leq l  \lt  r \leq n$$$) and ask her for the value of $$$f(l, r)$$$.</p><p>Determine and output $$$s$$$ after asking Kachina no more than $$$n$$$ questions. However, it may be the case that $$$s$$$ is <span class="tex-font-style-it">impossible to be determined</span>. In this case, you would need to report $$$\texttt{IMPOSSIBLE}$$$ instead.</p><p>Formally, $$$s$$$ is <span class="tex-font-style-it">impossible to be determined</span> if after asking $$$n$$$ questions, there are always multiple possible strings for $$$s$$$, regardless of what questions are asked. <span class="tex-font-style-bf">Note that if you report</span> $$$\texttt{IMPOSSIBLE}$$$ <span class="tex-font-style-bf">when there exists a sequence of at most $$$n$$$ queries that will uniquely determine the binary string, you will get the Wrong Answer verdict.</span></p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$A binary string only contains characters $$$\texttt{0}$$$ and $$$\texttt{1}$$$.</p><p>$$$^{\text{†}}$$$A sequence $$$a$$$ is a subsequence of a sequence $$$b$$$ if $$$a$$$ can be obtained from $$$b$$$ by the deletion of several (possibly, zero or all) elements. For example, subsequences of $$$\mathtt{1011101}$$$ are $$$\mathtt{0}$$$, $$$\mathtt{1}$$$, $$$\mathtt{11111}$$$, $$$\mathtt{0111}$$$, but not $$$\mathtt{000}$$$ nor $$$\mathtt{11100}$$$.</p></div></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of input contains a single integer $$$t$$$ ($$$1 \leq t \leq 10^3$$$) — the number of test cases.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$2 \leq n \leq 10^4$$$) — the length of $$$s$$$. </p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^4$$$.</p></div><div><div class="section-title">Interaction</div><p>To ask a question, output a line in the following format (do not include quotes)</p><ul> <li> "$$$\texttt{? l r}$$$" ($$$1 \leq l  \lt  r \leq n$$$) </li></ul> The jury will return an integer $$$f(l, r)$$$. <p>When you are ready to print the answer, output a single line in the following format</p><ul> <li> If $$$s$$$ is <span class="tex-font-style-it">impossible to be determined</span>, output "$$$\texttt{! IMPOSSIBLE}$$$" </li><li> Otherwise, output "$$$\texttt{! s}$$$" </li></ul><p>After that, proceed to process the next test case or terminate the program if it was the last test case. Printing the answer does not count as a query.</p><p>The interactor is <span class="tex-font-style-bf">not</span> adaptive, meaning that the answer is known before the participant asks the queries and doesn't depend on the queries asked by the participant.</p><p>If your program makes more than $$$n$$$ queries for one test case, your program should immediately terminate to receive the verdict <span class="tex-font-style-tt">Wrong Answer</span>. Otherwise, you can get an arbitrary verdict because your solution will continue to read from a closed stream.</p><p>After printing a query do not forget to output the end of line and flush the output. Otherwise, you may get <span class="tex-font-style-tt">Idleness limit exceeded</span> verdict. To do this, use:</p><ul><li> <span class="tex-font-style-tt">fflush(stdout) or cout.flush()</span> in C++; </li><li> <span class="tex-font-style-tt">System.out.flush()</span> in Java; </li><li> <span class="tex-font-style-tt">flush(output)</span> in Pascal; </li><li> <span class="tex-font-style-tt">stdout.flush()</span> in Python; </li><li> see the documentation for other languages.</li></ul><p><span class="tex-font-style-bf">Hacks</span></p><p>To make a hack, use the following format.</p><p>The first line should contain a single integer $$$t$$$ ($$$1 \leq t \leq 10^3$$$) – the number of test cases.</p><p>The first line of each test case should contain an integer $$$n$$$ ($$$2 \leq n \leq 10^4$$$) — the length of $$$s$$$.</p><p>The following line should contain $$$s$$$, a binary string of length $$$n$$$.</p><p>The sum of $$$n$$$ over all test cases should not exceed $$$10^4$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0008847379437988934" id="id008370776200264146" class="input-output-copier">Copy</div></div><pre id="id0008847379437988934">2
5

4

0

1

2

2

0</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007596749390868999" id="id008956653974040281" class="input-output-copier">Copy</div></div><pre id="id007596749390868999">? 1 5

? 2 4

? 4 5

? 3 5

! 01001

? 1 2

! IMPOSSIBLE</pre></div></div></div><div class="note"><div class="section-title">Note</div><p><span class="tex-font-style-bf">In the first test case:</span></p><p>In the first query, you ask Kachina for the value of $$$f(1, 5)$$$, and she responds with $$$4$$$ in the input stream.</p><p>In the second query, you ask Kachina for the value of $$$f(2, 4)$$$. Because there are no subsequences of $$$\texttt{01}$$$ in the string $$$\texttt{100}$$$, she responds with $$$0$$$ in the input stream.</p><p>After asking $$$4$$$ questions, you report $$$\texttt{01001}$$$ as $$$s$$$, and it is correct.</p><p><span class="tex-font-style-bf">In the second test case:</span></p><p>In the first query, you ask Kachina for the value of $$$f(1, 2)$$$, and she responds with $$$0$$$ in the input stream. Notice that this is the only distinct question you can ask.</p><p>However, notice that the strings $$$00$$$ and $$$11$$$ both have an answer of $$$0$$$, and it is impossible to differentiate between the two. Therefore, we report <span class="tex-font-style-tt">IMPOSSIBLE</span>.</p><p><span class="tex-font-style-bf">Please note that this example only serves to demonstrate the interaction format. It is not guaranteed the queries provided are optimal or uniquely determine the answer. However, it can be shown there exists a sequence of at most $$$5$$$ queries that does uniquely determine sample test case $$$1$$$.</span></p></div>