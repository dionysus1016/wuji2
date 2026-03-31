#include <gtest/gtest.h>

#include <wujihandcpp/device/data_operator.hpp>
#include <wujihandcpp/device/hand.hpp>

namespace wujihandcpp::device {

TEST(HandActiveSubrangeTest, BatchOperationsSkipPlaceholderFingerZero) {
    EXPECT_EQ(DataOperator<Hand>::active_sub_begin(), 1);
    EXPECT_EQ(DataOperator<Hand>::active_sub_count(), 4);
}

} // namespace wujihandcpp::device
