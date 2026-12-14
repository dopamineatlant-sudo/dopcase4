#include <gtest/gtest.h>
#include "queue.h"

TEST(QueueInterface, SinglePushPop) {
    Queue q;
    q.push(7);
    EXPECT_EQ(q.pop(), 0);
}

TEST(QueueInterface, SeveralPushes) {
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    EXPECT_EQ(q.pop(), 0);
    EXPECT_EQ(q.pop(), 0);
}
