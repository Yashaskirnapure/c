#include <stddef.h>

typedef struct Stack {
	size_t count;
	size_t capacity;
	void** data;
} stack_t;

stack_t* stack_new(size_t capacity);
int stack_push(stack_t* stack, void* frame);
void* stack_pop(stack_t* stack);
void stack_free(stack_t* stack);