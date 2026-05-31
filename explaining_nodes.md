    What are nodes?
Nodes are basic a struct that contains a value and a pointer to the next node, and can be a useful and efficienty structure to a program, they can be used to construct another data types like LINKED LISTS.

    What is a linked list?
A linked list is a bunch nodes sequentially connecteds by pointers.
Like this:

     node1 (Head) ----> node2 -----> node3 ------> node4 (Tail) -----> null (end)

The *Head* node is the *first element* of the linkedlist, and the last element is a *null pointer*, so when looping through a linked list is just checking if the next node is null and if its, stop right there.
And *each node has a value and a pointer to the next node*, making the process of add new elements very simple.
