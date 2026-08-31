<h2><a href="https://codeforces.com/contest/1263/problem/D" target="_blank" rel="noopener noreferrer">1263D — Secret Passwords</a></h2>

| | |
|---|---|
| **Difficulty** | 1500 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1263D](https://codeforces.com/contest/1263/problem/D) |

## Topics
`dfs and similar` `dsu` `graphs`

---

## Problem Statement

<div class="header"><div class="title">D. Secret Passwords</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>One unknown hacker wants to get the admin's password of AtForces testing system, to get problems from the next contest. To achieve that, he sneaked into the administrator's office and stole a piece of paper with a list of $$$n$$$ passwords — strings, consists of small Latin letters.</p><p>Hacker went home and started preparing to hack AtForces. He found that the system contains only passwords from the stolen list and that the system determines the equivalence of the passwords $$$a$$$ and $$$b$$$ as follows:</p><ul> <li> two passwords $$$a$$$ and $$$b$$$ are equivalent if there is a letter, that exists in both $$$a$$$ and $$$b$$$; </li><li> two passwords $$$a$$$ and $$$b$$$ are equivalent if there is a password $$$c$$$ from the list, which is equivalent to both $$$a$$$ and $$$b$$$. </li></ul><p>If a password is set in the system and an equivalent one is applied to access the system, then the user is accessed into the system.</p><p>For example, if the list contain passwords "a", "b", "ab", "d", then passwords "a", "b", "ab" are equivalent to each other, but the password "d" is not equivalent to any other password from list. In other words, if:</p><ul> <li> admin's password is "b", then you can access to system by using any of this passwords: "a", "b", "ab"; </li><li> admin's password is "d", then you can access to system by using only "d". </li></ul><p><span class="tex-font-style-bf">Only one</span> password from the list is the admin's password from the testing system. Help hacker to calculate the minimal number of passwords, required to <span class="tex-font-style-bf">guaranteed</span> access to the system. Keep in mind that the hacker does not know which password is set in the system.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contain integer $$$n$$$ ($$$1 \le n \le 2 \cdot 10^5$$$) — number of passwords in the list. Next $$$n$$$ lines contains passwords from the list – non-empty strings $$$s_i$$$, with length at most $$$50$$$ letters. Some of the passwords may be equal.</p><p>It is guaranteed that the total length of all passwords does not exceed $$$10^6$$$ letters. All of them consist only of lowercase Latin letters.</p></div><div class="output-specification"><div class="section-title">Output</div><p>In a single line print the minimal number of passwords, the use of which will allow <span class="tex-font-style-bf">guaranteed</span> to access the system.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id002718634681396561" id="id009990522409708009" class="input-output-copier">Copy</div></div><pre id="id002718634681396561">4
a
b
ab
d
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006614936410779352" id="id007911831336932162" class="input-output-copier">Copy</div></div><pre id="id006614936410779352">2</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id002294143516044247" id="id00728549158341383" class="input-output-copier">Copy</div></div><pre id="id002294143516044247">3
ab
bc
abc
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id004417562936265378" id="id005405427805653763" class="input-output-copier">Copy</div></div><pre id="id004417562936265378">1</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00734751270235394" id="id007009068431655724" class="input-output-copier">Copy</div></div><pre id="id00734751270235394">1
codeforces
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id004463362764607579" id="id0000922054273617079" class="input-output-copier">Copy</div></div><pre id="id004463362764607579">1</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the second example hacker need to use any of the passwords to access the system.</p></div>