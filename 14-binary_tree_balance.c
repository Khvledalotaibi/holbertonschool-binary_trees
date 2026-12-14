#include "binary_trees.h"

/**
 * subtree_height - Measures the height of a subtree
 * @tree: Pointer to the subtree root
 *
 * Return: Height of the subtree
 */
static size_t subtree_height(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (tree == NULL)
		return (0);

	left_height = 0;
	right_height = 0;
	if (tree->left != NULL)
		left_height = subtree_height(tree->left) + 1;
	if (tree->right != NULL)
		right_height = subtree_height(tree->right) + 1;

	if (left_height > right_height)
		return (left_height);
	return (right_height);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Left subtree height minus right subtree height
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (tree == NULL)
		return (0);

	left_height = 0;
	right_height = 0;
	if (tree->left != NULL)
		left_height = subtree_height(tree->left) + 1;
	if (tree->right != NULL)
		right_height = subtree_height(tree->right) + 1;

	if (left_height >= right_height)
		return ((int)(left_height - right_height));
	return (-((int)(right_height - left_height)));
}
