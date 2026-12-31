// SPDX-FileCopyrightText: 2022 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#include "ErrorStringTests.hpp"
#include "Ishiko/Errors/ErrorString.hpp"

using namespace Ishiko;

ErrorStringTests::ErrorStringTests(const TestNumber& number, const TestContext& context)
    : TestSequence(number, "ErrorString tests", context)
{
    append<HeapAllocationErrorsTest>("Constructor test 1", ConstructorTest1);
}

void ErrorStringTests::ConstructorTest1(Test& test)
{
    ErrorString str;

    ISHIKO_TEST_PASS();
}
