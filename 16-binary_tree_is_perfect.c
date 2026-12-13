#include "binary_trees.h"

/**
 * perfect_at_depth - Checks that every leaf is at the target depth
 * @tree: Pointer to the current node
 * @level: Current node depth
 * @target: Expected depth of every leaf
 *
 * Return: 1 if subtree is perfect, otherwise 0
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
 * Return: 1 if tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (perfect_at_depth(tree, 0, binary_tree_height(tree)));
}
