# ifndef _queue_
# define _queue_

# include <stdio.h>
# include <stdbool.h>
# include<stdlib.h>
# include <string.h>
# include<stdint.h>

#define max 20
typedef struct Queue{
	uint32_t front;
	uint32_t rear;
	int size[max];
} queue;

void queue_init(queue* q);
bool queue_is_e(queue* q);
bool queue_is_f(queue* q);
bool queue_en(queue* q, int a);
bool queue_de(queue* q, int* a);


# endif // _queue_
