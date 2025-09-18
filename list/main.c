#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "list.h"

int main(void) {
  printf("Write your Tests for your linked list implementation\n");
  
  list_t *mylist = list_alloc();
  list_print(mylist);

  list_add_to_front(mylist, 10);
  list_add_to_front(mylist, 20);
  list_add_to_front(mylist, 30);
  list_print(mylist);

  list_add_to_front(mylist, 40);
  list_add_to_front(mylist, 50);
  list_add_to_front(mylist, 60);
  list_add_to_front(mylist, 70);
  list_add_to_front(mylist, 80);
  list_add_to_front(mylist, 90);
  list_add_to_front(mylist, 100);

  char *s = listToString(mylist);  // <<< ADD
  if (strcmp("100->90->80->70->60->50->40->30->20->10->NULL", s) != 0) {
    printf("list_add_to_front : FAILED\n");
  }
  free(s);                         // <<< ADD

  list_print(mylist);

   int r;                           // <<< ADD
  r = list_remove_at_index(mylist, 3);                // remove 80
  printf("remove_at_index(3) returned %d (expect 80)\n", r);    // <<< ADD
  list_print(mylist);

  s = listToString(mylist);        // <<< ADD
  if (strcmp("100->90->70->60->50->40->30->20->10->NULL", s) != 0) {
    printf("list_remove_at_index : FAILED\n");
  }
  free(s);      

  r = list_remove_at_index(mylist, 20);               // out of range
  printf("remove_at_index(20) returned %d (expect -1)\n", r);   // <<< ADD
  list_print(mylist);

  r = list_remove_at_index(mylist, 1);                // remove 100
  printf("remove_at_index(1) returned %d (expect 100)\n", r);   // <<< ADD
  list_print(mylist);

  r = list_remove_at_index(mylist, 6);                // now should remove 30
  printf("remove_at_index(6) returned %d (expect 30)\n", r);    // <<< ADD
  list_print(mylist);

  s = listToString(mylist);        // <<< ADD
  if (strcmp("90->70->60->50->40->20->10->NULL", s) != 0) {
    printf("list_remove_at_index : FAILED\n");
  }
  free(s);  

  list_free(mylist);               // <<< ADD
  return 0;
}

