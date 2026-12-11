# Lab 12 AI Reflection

**Tools.** I used ChatGPT to understand the two program requirements, draft the C++ code after the initial plan, and set up fixed cases for testing. I ran the fixed cases in OnlineGDB. Then I ran each final program separately with C++17 and recorded the results.

**Decision.** I used the first array element as the starting point for both the smallest and largest values. If I had started the largest at zero, the all-negative test would have kept zero as its answer. Every value in that array is negative, and the correct largest value is `-3`.

**Specific check.** In the final counting run, the target was `50`. The program reported eight values below the target. The two `8`s each counted because they appeared in separate positions, while `66` and `98` were both above the target. This check showed that the loop counts each qualifying position separately.

**Learning.** I can now write loops to find the smallest and largest values and count numbers that meet a condition. I still want to practice checking negative numbers, duplicates, and array boundaries before I run my code.
