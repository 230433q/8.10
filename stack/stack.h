# ifndef _stack_
# define _stack_

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include<stdint.h>

#define max  20
typedef struct Stack {
	int top;
	int size[max];
}stack;

void stack_init(stack*);
bool stack_is_e(stack*);
bool stack_is_f(stack*);
bool stack_en(stack*, int a);
bool stack_de(stack*, int *a);

# endif //_stack_