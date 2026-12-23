# Decimal to Binary

Enter an integer from 0 to 1,000,000,000. Store the remainders of repeated division by two and print them in reverse order.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic binary.c -o binary
printf '%s\n' '13' | ./binary
```

Expected output:

```text
Binary: 1101
```
