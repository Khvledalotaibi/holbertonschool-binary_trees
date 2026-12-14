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
 * perfect_at_depth - Checks that all leaves are at the target depth
 * @tree: Pointer to the current node
 * @level: Depth of the current node
 * @target: Expected depth of every leaf
 *
 * Return: 1 if the subtree is perfect, otherwise 0
 */
static int perfect_at_depth(const binary_tree_t *tree, size_t level,
			    size_t target)
{
	if (tree->left == NULL && tree->right == NULL)
		return (level == target);
	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (perfect_at_depth(tree->left, level + 1, target) &&
		perfect_at_depth(tree->right, level + 1, target));
}

/**
 * binary_tree_is_perfect - Checks whether a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (perfect_at_depth(tree, 0, subtree_height(tree)));
}
