#include "binary_trees.h"

/**
 * binary_tree_insert_left - Inserts a node as the left child of a parent
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	node->left = parent->left;
	if (parent->left != NULL)
		parent->left->parent = node;
	parent->left = node;
	return (node);
}
