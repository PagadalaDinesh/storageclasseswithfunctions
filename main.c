#include <stdio.h>

/* Function declarations */
void change_system_clock(int sys_clk);
void dummyfun(void);

int data;

int main(void)
{
    data = 100;

    printf("Value of data is %d\n", data);

    /* Call function from main2.c */
    dummyfun();

    return 0;
}

void change_system_clock(int sys_clk)
{
    printf("change the system clock to %d\n", sys_clk);
}

/* if i use static keyword beofre the void Function the Function can't be called anywhere across the Project*/
