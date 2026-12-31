// SPDX-FileCopyrightText: 2022-2024 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#include "ErrorCategory.hpp"
#include "Error.hpp"

using namespace Ishiko;

ErrorCategory::ErrorCategory(ID id) noexcept
    : m_id(id)
{
}

std::string ErrorCategory::message(int ev) const
{
    return message(ev, nullptr, 0);
}
