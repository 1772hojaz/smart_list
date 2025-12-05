#ifndef SMART_LIST_H
#define SMART_LIST_H

/**
 * File: smart_list.h
 * Author: Smart List Library
 * Description: Header file for the Smart List library - a flexible,
 *              automatically-growing list implementation in C.
 */

#include <stddef.h>

/**
 * struct smart_list_s - Structure representing a smart list
 *
 * @data:     Pointer to the array of void pointers (stores any data type)
 * @size:     Current number of elements in the list
 * @capacity: Total allocated capacity of the list
 *
 * Description: This structure holds the internal state of the smart list.
 *              It manages memory automatically and grows/shrinks as needed.
 */
typedef struct smart_list_s
{
	void **data;
	size_t size;
	size_t capacity;
} smart_list_t;

/* ==================== Core Functions ==================== */

/**
 * smart_list_create - Creates a new smart list
 * @initial_capacity: The initial capacity to allocate
 *
 * Return: Pointer to the newly created smart list, or NULL on failure
 */
smart_list_t *smart_list_create(size_t initial_capacity);

/**
 * smart_list_destroy - Destroys a smart list and frees all memory
 * @list: Pointer to the smart list to destroy
 *
 * Return: Nothing (void)
 */
void smart_list_destroy(smart_list_t *list);

/**
 * smart_list_resize - Resizes the internal capacity of the list
 * @list: Pointer to the smart list
 * @new_capacity: The new capacity to resize to
 *
 * Return: 0 on success, -1 on failure
 */
int smart_list_resize(smart_list_t *list, size_t new_capacity);

/* ==================== Operation Functions ==================== */

/**
 * smart_list_add - Adds an element to the end of the list
 * @list: Pointer to the smart list
 * @element: Pointer to the element to add
 *
 * Return: 0 on success, -1 on failure
 */
int smart_list_add(smart_list_t *list, void *element);

/**
 * smart_list_insert - Inserts an element at a specific index
 * @list: Pointer to the smart list
 * @index: The index where to insert
 * @element: Pointer to the element to insert
 *
 * Return: 0 on success, -1 on failure or invalid index
 */
int smart_list_insert(smart_list_t *list, size_t index, void *element);

/**
 * smart_list_get - Retrieves an element at a specific index
 * @list: Pointer to the smart list
 * @index: The index of the element to retrieve
 *
 * Return: Pointer to the element, or NULL if index is out of bounds
 */
void *smart_list_get(smart_list_t *list, size_t index);

/**
 * smart_list_set - Updates an element at a specific index
 * @list: Pointer to the smart list
 * @index: The index of the element to update
 * @element: Pointer to the new element value
 *
 * Return: Pointer to the old element, or NULL if index is out of bounds
 */
void *smart_list_set(smart_list_t *list, size_t index, void *element);

/**
 * smart_list_remove - Removes an element at a specific index
 * @list: Pointer to the smart list
 * @index: The index of the element to remove
 *
 * Return: Pointer to the removed element, or NULL if index is out of bounds
 */
void *smart_list_remove(smart_list_t *list, size_t index);

/**
 * smart_list_pop - Removes and returns the last element
 * @list: Pointer to the smart list
 *
 * Return: Pointer to the removed element, or NULL if list is empty
 */
void *smart_list_pop(smart_list_t *list);

/**
 * smart_list_clear - Removes all elements from the list
 * @list: Pointer to the smart list
 *
 * Return: Nothing (void)
 */
void smart_list_clear(smart_list_t *list);

/* ==================== Utility Functions ==================== */

/**
 * smart_list_size - Returns the current size of the list
 * @list: Pointer to the smart list
 *
 * Return: Number of elements in the list
 */
size_t smart_list_size(smart_list_t *list);

/**
 * smart_list_capacity - Returns the current capacity of the list
 * @list: Pointer to the smart list
 *
 * Return: Current capacity of the list
 */
size_t smart_list_capacity(smart_list_t *list);

/**
 * smart_list_is_empty - Checks if the list is empty
 * @list: Pointer to the smart list
 *
 * Return: 1 if empty, 0 if not empty
 */
int smart_list_is_empty(smart_list_t *list);

/**
 * smart_list_contains - Checks if the list contains an element
 * @list: Pointer to the smart list
 * @element: Pointer to the element to search for
 *
 * Return: Index of the element if found, -1 if not found
 */
int smart_list_contains(smart_list_t *list, void *element);

/**
 * smart_list_shrink_to_fit - Reduces capacity to match size
 * @list: Pointer to the smart list
 *
 * Return: 0 on success, -1 on failure
 */
int smart_list_shrink_to_fit(smart_list_t *list);

#endif /* SMART_LIST_H */

