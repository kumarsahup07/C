#include <stdio.h>
//! lecture 42 to 46.
void q1()
{
    int i = 1024;
    for (; i; i >>= 1)
    {
        printf("Hello, World");
    }
}

void q2()
{
    int i;
    for (i = 0; i < 20; i++)
    {
        switch (i)
        {
        case 0:
            i += 5; //! here no break so
        case 1:
            i += 2; //! all the cases
        case 5:
            i += 5; //! are executed
        default:
            i += 4;
        }
        printf("%d ", i);
    }
}

void q3()
{
    int i = -5;
    while (i <= 5)
    {
        if (i >= 0)
            break;
        else
        {
            i++;
            continue;
        }
        printf("Neso");
    }
}

int q4()
{
    int i = 0;
    for (printf("one\n"); i < 3 && printf(""); i++)
    {
        printf("Hi!\n");
    }
}

void q5()
{
    unsigned int i = 500;
    while (i++ != 0)
        ;
    printf("%d", i);
    return 0;
}
//! explanation -->
// Range of unsigned int (4 bytes)
// 0 to 4294967295

// When i reaches 4295967295, then
// because of i++, it comes back
// again to 0

// As 0 not equal to 0 is false
// therefore we come outside of the
// while loop.

// After we come out of the loop, i
// will contain 1 because of post
// increment operator. Therefore, 1
// will be printed on the screen.

int main(void)
{
    // q4();
    // printf("\n");
    // q1();
    // printf("\n");
    // q2();
    // printf("\n");
    q3();
    printf("\n");
}