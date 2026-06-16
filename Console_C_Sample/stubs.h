#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include <stdio.h>

	enum Direction {
		LEFT,
		RIGHT
	};

	struct Node {
		int value;
		struct Node* left;
		struct Node* right;
	};

	struct Node** bin_tree;
	
	int foo(int a, int b);

	bool biwize_shift(unsigned int* valIn, unsigned int* valOut, int shift, enum Direction dirc);

	bool biwize_turn_off_bit(unsigned int* valIn, unsigned int* valOut, int pos);

	bool create_binary_tree();

	bool binary_tree_add_node(int value);

	void print_bin_tree(struct Node *node);


	//Queue Sample
	void init_queue();
	bool enqueue(int value);
	bool dequeue(int* value);
	void print_queue();
	bool is_queue_empty();
#ifdef __cplusplus
}
#endif