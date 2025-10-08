#include "stack.h"
#include <stdlib.h>

stack_t* stack_new(size_t capacity){
	stack_t* stack = (stack_t*)malloc(sizeof(stack_t));
	if(!stack) return NULL;

	stack->capacity = capacity;
	stack->count = 0;

	stack->data = malloc(sizeof(void*)*capacity);
	if(!stack->data){
		free(stack);
		return NULL;
	}

	return stack;
}

int stack_push(stack_t* stack, void* frame){
	if(!stack) return 1;

	if(stack->capacity == stack->count){
		size_t new_capacity = 2*stack->capacity;
		stack->data = realloc(stack->data, new_capacity*sizeof(void*));

		if(stack->data == NULL) return 1;
		stack->capacity = new_capacity;
	}

	stack->data[stack->count] = frame;
	stack->count++;
	return 0;
}

void* stack_pop(stack_t* stack){
	if(!stack) return NULL;
	if(stack->count == 0) return NULL;

	void* ret = stack->data[stack->count-1];
	stack->count--;
	return ret;
}

void stack_free(stack_t* stack){
	if(!stack) return;

	free(stack->data);
	free(stack);
}