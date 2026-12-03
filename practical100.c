 /*Given a set of n students examination marks ( in the range 0 to 100) make a count of the
number of students that passed the examination. A pass is awarded for all marks of 50
and above.
*/
#include <stdio.h>
int main() {
int n, mark, pass
count = 0;
_
if (scanf("%d"
, &n) == 1) {
for (int i = 0; i < n; i++) {
scanf("%d"
, &mark);
if (mark >= 50) {
pass
count++;
_
}
}
printf("%d\n"
, pass
_
count);
}
return 0;
}
