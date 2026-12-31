// SPDX-FileCopyrightText: 2021-2024 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#ifndef GUARD_ISHIKO_CPP_ERRORS_TESTS_HELPERS_TESTERRORCATEGORY2_HPP
#define GUARD_ISHIKO_CPP_ERRORS_TESTS_HELPERS_TESTERRORCATEGORY2_HPP

#include "Ishiko/Errors/ErrorCategory.hpp"

class TestErrorCategory2 : public Ishiko::ErrorCategory
{
public:
    static const TestErrorCategory2& Get() noexcept;

    const char* name() const noexcept override;
    const char* message(int ev, char* buffer, size_t len) const noexcept override;

private:
    TestErrorCategory2() noexcept;
};

#endif
