
#include <stddef.h>  // The primary home of NULL
#include <stdio.h>
#include <stdbool.h>
#include "stubs.h"


int foo(int a, int b) {
	return a + b;
}

bool biwize_shift(unsigned int* valIn, unsigned int* valOut, int shift, enum Direction dirc)
{
	if (valIn == NULL || valOut == NULL) {
		return false;
	}
	if (dirc == LEFT) {
		*valOut = *valIn << shift;
	} else {
		*valOut = *valIn >> shift;
	}
	return true;
}

bool biwize_turn_off_bit(unsigned int* valIn, unsigned int* valOut, int pos)
{
	if (valIn == NULL || valOut == NULL) {
		return false;
	}
	*valOut = *valIn & ~(1 << pos);
	return true;
}

bool create_binary_tree()
{
	bin_tree = (struct Node**)malloc(sizeof(struct Node*));
	if (bin_tree == NULL) {
		return false;
	}
	*bin_tree = NULL;
	return true;
}

bool binary_tree_add_node(int value)
{
	// Implementation for adding a node to the binary tree
	struct Node *node = (struct Node*)malloc(sizeof(struct Node));
	if (node == NULL) {
		return false;
	}
	node->value = value;
	node->left = NULL;
	node->right = NULL;
	// Add the node to the binary tree
	if (*bin_tree == NULL) {//set the head of the tree if it is empty
		*bin_tree = node;
		return true;
	}
	else
	{
		struct Node** current = bin_tree;
		while (bin_tree) {
			if (value < (*bin_tree)->value) {
				if ((*bin_tree)->left == NULL) {
					(*bin_tree)->left = node;
					return true;
				}
				else {
					bin_tree = &(*bin_tree)->left;
				}
			}
			else {
				if ((*bin_tree)->right == NULL) {
					(*bin_tree)->right = node;
					return true;
				}
				else {
					bin_tree = &(*bin_tree)->right;
				}
			}
		}
	}
	return true;
}

void print_bin_tree(struct Node* node)
{
	if (node == NULL) {
		return;
	}
	else
		printf("%d ", node->value);
	print_bin_tree(node->left);
	print_bin_tree(node->right);
}


//Circular Queue Sample
#define QUEUE_SIZE 5
static int queue[QUEUE_SIZE];
static int front = 0;
static int rear = -1;
static int items_count = 0;

void init_queue()
{
	for (int i = 0; i < QUEUE_SIZE; i++) {
		queue[i] = 0;
	}
	rear = -1;
}

bool enqueue(int value)
{
	//Set Rear Value if the Queue is Full and Front and Rear Meet
	if (front == rear)
	{
		if (rear < (QUEUE_SIZE - 1)) 
		{
			rear++;
		}
		else
		{
			rear = 0;
		}
	}

	queue[front] = value;
	if (items_count < QUEUE_SIZE)
	{
		items_count++;
	}
	if (rear == -1) //Set rear to 0 if it is the first item being added
	{
		rear = 0;
	}

	if (front < (QUEUE_SIZE - 1)) 
	{
		front++;
	} else 
	{
		front = 0;
	}
	return true;
}

bool dequeue(int* value)
{ 
	if (is_queue_empty())
	{
		return false;
	}

	*value = queue[rear];	
	items_count--;

	if (items_count == 0) //Set rear to -1 if the last item is being removed
	{
		init_queue();
		return true;
	}
	else if (rear < (QUEUE_SIZE - 1))
	{
		rear++;
	}
	else
	{
		rear = 0;
	}
	return true;
}

bool is_queue_empty()
{
	if (rear == -1)//After Init - or all Items got removed
	{
		return true;
	}
	else
	{
		return false;
	}
}

void print_queue()
{
	if (is_queue_empty())
	{
		printf("Queue is empty.\n");
		return;
	}

	int i = rear;
	do {
		printf("%d ", queue[i]);
		if (i < (QUEUE_SIZE - 1))
		{
			i++;
		}
		else
		{
			i = 0;
		}
	} while (i != front);
	printf("\n"); {}
}
