#include <gtest/gtest.h>
#include "heap.h"

TEST(HeapInterface, PushThenPop) {
    Heap h;
    h.push(42);
    EXPECT_EQ(h.pop(), -1);
}

TEST(HeapInterface, MultipleValues) {
    Heap h;
    h.push(3);
    h.push(9);
    h.push(1);
    EXPECT_EQ(h.pop(), -1);
}
