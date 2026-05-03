#include <stdio.h>
#include <assert.h>
#include "stack.h"

int
main(void)
{
    stack *st = st_make();
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(st_is_empty(st));

    printf("push 3\n");
    st_push(st, 3);
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("push 5\n");
    st_push(st, 5);
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("pop: %d\n", st_pop(st));
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("push 7\n");
    st_push(st, 7);
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("push 9\n");
    st_push(st, 9);
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("pop: %d\n", st_pop(st));
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("pop: %d\n", st_pop(st));
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(!st_is_empty(st));

    printf("pop: %d\n", st_pop(st));
    printf("st = ");
    st_print(st);
    printf("\n");

    assert(st_is_empty(st));

    printf("pop: %d\n", st_pop(st));
    printf("st = ");
    st_print(st);
    printf("\n");
    return 0;
}
