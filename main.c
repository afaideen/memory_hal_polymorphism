

#include "main.h"

#include <stdlib.h>
#include <string.h>

#include "linked_list/linked_list.h"

void Demo1(void) {
    uint8_t value;

    printf("Hello, World!\n");
    const ext_memory_driver_t *ext_memory = memory_get_driver();
    ext_memory->init();
    ext_memory->erase();
    ext_memory->write_byte(0x0010, 0x5B);
    value = ext_memory->read_byte(0x0010);

}

void Demo2(void) {
    Node* head = NULL;

    appendNode(&head, "obj1");
    appendNode(&head, "obj2");
    appendNode(&head, "obj3");
    appendNode(&head, "obj4");
    appendNode(&head, "obj5");

    printf("Before deletion:\n");
    printList(head);

    printf("\nNow delete obj3...\n");
    deleteByName(&head, "obj3");

    printf("\nAfter deletion:\n");
    printList(head);

    insertAfter(head, "obj2", "obj6");
    printList(head);

    insertAtHead(&head, "obj7");
    printList(head);

    updateNode(head, "obj2", "obj3");
    printList(head);

    freeList(head);
}

int main(void) {
    // Demo1();
    Demo2();

    return 0;
}
