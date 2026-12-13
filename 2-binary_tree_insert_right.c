#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node as the right child of a parent
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	node->right = parent->right;
	if (parent->right != NULL)
		parent->right->parent = node;
	parent->right = node;
	return (node);
}
