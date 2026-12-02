# Final Review Lab: Lectures 24–26

Ten short programs, one for each topic from Lectures 24–26 on the final exam list. Each one is
finished: compile it, run it, and read the comment at the top. Then do its **Try** line, which
is one small change that shows what the feature does.

Runs in your Codespace (or any Linux terminal with `clang`).

```bash
git clone https://github.com/romangarms/LSS-CSE-13S.git   # skip if you already cloned it
cd LSS-CSE-13S && git pull
cd final-review-lab
clang 01_precedence.c -o 01_precedence && ./01_precedence
```

| File | Exam topic |
|---|---|
| `01_precedence.c` | operators and operator precedence |
| `02_short_circuit.c` | short-circuit evaluation of `&&` and `\|\|` |
| `03_time.c` | `time.h`: time of day, wallclock time (`time()`, `difftime()`), CPU time (`clock()`, `CLOCKS_PER_SEC`) |
| `04_background.sh` | running a program in the background with `&` (run it with `bash 04_background.sh`) |
| `05_goto.c` | `goto` statements and labels |
| `06_setjmp.c` | `setjmp()` and `longjmp()` |
| `07_stdarg.c` | `stdarg.h`: a function with a variable number of arguments |
| `08_preprocessor.c` | `#ifndef`, `#if`, `#` (stringize), `##` (token pasting) |
| `09_printf_star.c` | `*` in `printf()` format strings |
| `10_fseek.c` | `fseek()` and `ftell()` (reads `alphabet.txt`) |

For everything else on the exam list, the earlier labs in this repo cover Lectures 2–23:
`week2-bash-lab/` through `week8-c-lab/`.

## Start over
From `final-review-lab/`, this undoes your edits and removes files you created:
```bash
git checkout -- . && git clean -fd .
```
