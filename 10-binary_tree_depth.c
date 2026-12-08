#include "binary_trees.h"


 size_t binary_tree_depth(const binary_tree_t *tree)
 {
	size_t parent_depth;

	if (tree == NULL)
	{
		return (0);
	}
	else if (tree->parent == NULL)
	{
		return (0);
	}
	else
	{
		parent_depth = binary_tree_depth(tree->parent);
		return (parent_depth +1);
	}
 }
