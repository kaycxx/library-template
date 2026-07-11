// SPDX-FileCopyrightText: 2026 Klaus Reimer <k@ailis.de>
// SPDX-License-Identifier: MIT

#include <kaycxx/assert.hpp>
#include <kaycxx/library-template.hpp>
#include <kaycxx/test.hpp>

using namespace kaycxx::assert;
using namespace kaycxx::library_template;
using namespace kaycxx::test;

suite("sum") {
    it("sums two values", [] {
        assert_equal(sum(1, 2), 3);
    });
}
