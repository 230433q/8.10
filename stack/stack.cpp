#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include<stdint.h>
#include "stack.h"

void stack_init(stack* s) {
	for (int i = 0; i < max; ++i) {
		(*s).size[i] = 0;
	}
	(*s).top = -1;
}

bool stack_is_e(stack*s) {
	return (*s).top == -1;
}

bool stack_is_f(stack* s) {
	return (*s).top == max - 1;
}

bool stack_en(stack* s, int a) {
	if (stack_is_f(s)) {
		printf("栈满，无法入栈\n");
		return false;
	}
	(*s).top = (*s).top + 1;
	(*s).size[(*s).top] = a;
	return true;
}

bool stack_de(stack* s, int* a) {
	if (stack_is_e(s)) {
		printf("栈空，无法出栈\n");
		return false;
	}
	*a = (*s).size[(*s).top];
	(*s).top = (*s).top - 1;
	return true;
}

int main() {
	stack s;
	int a;
	stack_init(&s);
	for (int i = 0; i < 10; ++i) {
		stack_en(&s, i);
	}
	while (!stack_is_e(&s)) {
		stack_de(&s, &a);
		printf("%d", a);
	}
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
