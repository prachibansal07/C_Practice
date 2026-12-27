/**QUESTION 1: COLLATZ SEQUENCE WITH A GLOBAL PEAK TRACKER**
Given a positive integer `N`, generate the Collatz sequence by repeatedly applying the following rules until the value becomes 1:
- If the current number is even, divide it by 2.
- If the current number is odd, multiply it by 3 and add 1.
**Calculate the following:**
1. **Steps:** The total number of operations performed to reach 1. If N = 1, the number of steps is 0.
2. **Peak:** The largest number encountered in the entire sequence, including the starting number N and the final number 1.

**Function Implementation Requirements:**
- Declare the function prototype before `main()` and define the function in the program.
- Use the following function prototype:

```c
int collatzSteps(int n);
```

**Additional Requirements:**

- The function must return the total number of steps.
- The peak value must be stored in a global variable named `peak`.
- The `collatzSteps()` function must update the global variable `peak` while generating the sequence.
- The `main()` function must read the global variable `peak` after calling the function.

**Input:**

A single positive integer `N` (1 ≤ N ≤ 10000).

All intermediate values are guaranteed to fit in an `int`.

**Output:**

Display the total number of steps and the peak value.
*/
#include<stdio.h>
int peak;
int collatzSteps(int n);
int main()
{
    int n,steps;
    scanf("%d",&n);
    steps=collatzSteps(n);
    printf("Steps = %d\n",steps);
    printf("Peak = %d",peak);
    return 0;
}
int collatzSteps(int n)
{
    int steps=0;
    peak=n;
    while(n!=1)
    {
        if(n%2==0)
            n=n/2;
        else
            n=3*n+1;
        if(n>peak)
            peak=n;
        steps++;
    }
    return steps;
}