// SPDX-FileCopyrightText: 2026 Klaus Reimer <k@ailis.de>
// SPDX-License-Identifier: MIT

#include <gtest/gtest.h>

#include "kaycxx/library-template.hpp"

TEST(LibraryTemplateTest, sums_two_values) {
    EXPECT_EQ(3, kaycxx::library_template::sum(1, 2));
}
