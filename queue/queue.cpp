# include <stdio.h>
# include <stdbool.h>
# include<stdlib.h>
# include <string.h>
# include<stdint.h>
# include "queue.h"

void queue_init(queue* q) {//初始化队列
	q->front = 0;
	q->rear = 0;
	for (int i = 0; i < max; ++i) {
		q->size[i] = 0;
	}
	return ;
}

bool queue_is_e(queue* q) {//判断队列是否为空
	return q->front == q->rear;
}

bool queue_is_f(queue* q) {//判断队列是否已满
	return (q->front + 1) % max == q->front;
}

bool queue_en(queue* q, int a) {
	if (queue_is_f(q)) {
		return false;//队列已满
	}
	q->rear = (q->rear + 1) % max;
	q->size[q->rear] = a;
	return true;
}

bool queue_de(queue* q, int* a) {
	if (queue_is_e(q)) {
		return false;//队列为空
	}
	q->front = (q->front + 1) % max;
	*a = q->size[q->front];
	return true;
}

int main() {
	queue q1;
	int a;
	queue_init(&q1);
	for (int i = 0; i < 10; ++i) {//入队
		queue_en(&q1, i);
	}
	while (!queue_is_e(&q1)) {//出队
		queue_de(&q1, &a);
		printf("%d", a);
	}
	return 0;
	}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
