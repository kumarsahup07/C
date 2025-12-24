#include<stdio.h>

struct abc {
int x;
int y;
};

int main() {
struct abc a = {0, 1};
struct abc *ptr = &a;
//!     ptr->x is equivalent to (*ptr).x
printf("%d %d", ptr->x, ptr->y);
return 0;
}