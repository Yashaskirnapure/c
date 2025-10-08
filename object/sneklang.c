#include "sneklang.h"
#include <stdlib.h>

snek_object_t* new_snek_integer(int value){
	snek_object_t* obj = (snek_object_t*) malloc(sizeof(snek_object_t));
	if(!obj) return NULL;

	obj->kind = INTEGER;
	obj->data.v_int = value;

	return obj;
}

snek_object_t* new_snek_float(float value){
	snek_object_t* obj = (snek_object_t*) malloc(sizeof(snek_object_t));
	if(!obj) return NULL;

	obj->kind = FLOAT;
	obj->data.v_float = value;

	return obj;
}

snek_object_t* new_snek_string(char* string){
	snek_object_t* obj = (snek_object_t*) malloc(sizeof(snek_object_t));
	if(!obj) return NULL;

	obj->kind = STRING;

	size_t sz = strlen(string);
	obj->data.v_string = (char*) malloc(sz+1);
	if(obj->data.v_string == NULL){
		free(obj);
		return NULL;
	}

	strncpy(obj->data.v_string, string, sz);
	return obj;
}

snek_object_t* new_snek_vector3(snek_object_t* x, snek_object_t* y, snek_object_t* z){
	if(!x || !y || !z) return NULL;

	snek_object_t* obj = (snek_object_t*) malloc(sizeof(snek_object_t));
	if(!obj) return NULL;

	obj->kind = VECTOR3;
	snek_vector_t* vector3 = (snek_vector_t*) malloc(sizeof(snek_vector_t));
	if(vector3 == NULL){
		free(obj);
		return NULL;
	}

	vector3->x = x; vector3->y = y; vector3->z = z;
	obj->data.v_vector3 = vector3;

	return obj;
}

snek_object_t* new_snek_array(int size){
	if(size <= 0) return NULL;

	snek_object_t* obj = (snek_object_t*) malloc(sizeof(snek_object_t));
	if(!obj) return NULL;
	obj->kind = ARRAY;

	snek_array_t* array = (snek_array_t*) malloc(sizeof(snek_array_t));
	if(!array){
		free(obj);
		return NULL;
	}
	array->size = size;

	snek_object_t** elements = (snek_object_t**) calloc(size, sizeof(snek_object_t*));
	if(!elements){
		free(array); free(obj);
		return NULL;
	}

	array->elements = elements;
	obj->data.v_array = array;

	return obj;
}

bool snek_array_set(snek_object_t* array, size_t index, snek_object_t* value){
	if(!array || !value) return false;
	if(array->kind != ARRAY) return false;
	if(array->data.v_array->size <= index) return false;

	array->data.v_array->elements[index] = value;
	return true;
}

snek_object_t* snek_array_get(snek_object_t* array, size_t index){
	if(!array) return false;
	if(array->kind != ARRAY) return false;
	if(array->data.v_array->size <= index) return false;

	return array->data.v_array->elements[index];
}

int snek_lang(snek_object_t* obj){
	if(!obj) return -1;

	switch(obj->kind){
		case INTEGER:
			return 1;
		case FLOAT:
			return 1;
		case STRING:
			return strlen(obj->data.v_string);
		case VECTOR3:
			return 3;
		case ARRAY:
			return obj->data.v_array->size;
		default:
			return -1;
	}


}