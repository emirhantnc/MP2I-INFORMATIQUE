#include <stdio.h>
#include <assert.h>
#include "queue.h"

int
main(void)
{
   
    queue * q = queue_make(); 

    queue_add(q, 5);

    queue_print(q);

    queue_free(q);
   
    return 0;


}
