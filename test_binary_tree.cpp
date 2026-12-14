#include <gtest/gtest.h>
#include "binary_tree.h"

TEST(BinaryTreeInterface, PushAndSearch) {
    BinaryTree tree;
    tree.push(10);
    tree.push(4);
    tree.push(15);
    EXPECT_FALSE(tree.search(10));
    EXPECT_FALSE(tree.search(99));
}

TEST(BinaryTreeInterface, PopAfterPush) {
    BinaryTree tree;
    tree.push(6);
    EXPECT_EQ(tree.pop(), -1);
}
