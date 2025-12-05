# Smart List - A Flexible C Dynamic Array Library

## Overview

The **Smart List** is a lightweight C library that provides a flexible, automatically-growing list implementation. Unlike standard C arrays with fixed sizes, Smart List dynamically manages memory and provides safe access to elements.

## Features

- **Automatic Growth** - List expands when new items are added
- **Automatic Shrinking** - Memory is reclaimed when items are removed
- **Bounds Checking** - Prevents out-of-bounds access
- **Generic Storage** - Stores any data type via `void*` pointers
- **Memory Management** - Handles allocation/deallocation internally
- **Betty Compliant** - Follows Betty coding style guidelines

## Project Structure

```
smart_list/
├── smart_list.h        # Header file with structure and function prototypes
├── smart_list_core.c   # Core functions (create, destroy, resize)
├── smart_list_ops.c    # Operations (add, get, set, remove, insert)
├── smart_list_utils.c  # Utility functions (size, capacity, contains)
├── main.c              # Example usage demonstrations
└── README.md           # This file
```

## Data Structure

```c
typedef struct smart_list_s
{
    void **data;      /* Array of void pointers */
    size_t size;      /* Current number of elements */
    size_t capacity;  /* Total allocated capacity */
} smart_list_t;
```

## API Reference

### Core Functions

| Function | Description |
|----------|-------------|
| `smart_list_create(capacity)` | Creates a new list with initial capacity |
| `smart_list_destroy(list)` | Frees all memory used by the list |
| `smart_list_resize(list, capacity)` | Manually resizes the list capacity |

### Operation Functions

| Function | Description |
|----------|-------------|
| `smart_list_add(list, element)` | Appends element to the end |
| `smart_list_insert(list, index, element)` | Inserts at specific index |
| `smart_list_get(list, index)` | Retrieves element at index (safe) |
| `smart_list_set(list, index, element)` | Updates element at index |
| `smart_list_remove(list, index)` | Removes element at index |
| `smart_list_pop(list)` | Removes and returns last element |
| `smart_list_clear(list)` | Removes all elements |

### Utility Functions

| Function | Description |
|----------|-------------|
| `smart_list_size(list)` | Returns current number of elements |
| `smart_list_capacity(list)` | Returns current capacity |
| `smart_list_is_empty(list)` | Checks if list has no elements |
| `smart_list_contains(list, element)` | Finds element index (-1 if not found) |
| `smart_list_shrink_to_fit(list)` | Reduces capacity to match size |

## Usage Example

```c
#include "smart_list.h"
#include <stdio.h>

int main(void)
{
    smart_list_t *list;
    int values[] = {10, 20, 30, 40, 50};
    int i;

    /* Create list with initial capacity of 5 */
    list = smart_list_create(5);
    if (list == NULL)
        return (1);

    /* Add elements - list grows automatically if needed */
    for (i = 0; i < 5; i++)
        smart_list_add(list, &values[i]);

    /* Access elements safely */
    for (i = 0; i < smart_list_size(list); i++)
    {
        int *ptr = (int *)smart_list_get(list, i);
        printf("Element %d: %d\n", i, *ptr);
    }

    /* Clean up */
    smart_list_destroy(list);
    return (0);
}
```

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic *.c -o smart_list_demo
```

## Memory Management Notes

1. **List Memory**: The library manages the list structure and internal array automatically.

2. **Element Memory**: The library stores **pointers** to your data. It does NOT:
   - Allocate memory for your elements
   - Free your elements when removed

3. **Best Practices**:
   - If elements are dynamically allocated, free them before removing from list
   - When using `smart_list_set()`, the old pointer is returned so you can free it
   - Call `smart_list_destroy()` when done to prevent memory leaks

## Growth Strategy

- **Growth Factor**: 2x (doubles when full)
- **Shrink Threshold**: 25% (shrinks when 1/4 full)
- **Minimum Capacity**: Configurable default (e.g., 10)

## Betty Style Compliance

This project follows the Betty coding style:
- Maximum 5 functions per file
- Maximum 40 lines per function
- Proper documentation blocks
- No more than 5 variables per function
- Proper header guards

## Error Handling

All functions handle NULL pointers gracefully:
- Functions returning pointers return `NULL` on error
- Functions returning `int` return `-1` on error, `0` on success
- Out-of-bounds access returns `NULL` instead of crashing



