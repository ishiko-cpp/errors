// SPDX-FileCopyrightText: 2016-2022 Xavier Leclercq
// SPDX-License-Identifier: BSL-1.0

#ifndef GUARD_ISHIKO_CPP_ERRORS_LINKOPTIONS_HPP
#define GUARD_ISHIKO_CPP_ERRORS_LINKOPTIONS_HPP

#ifdef _DEBUG
#pragma comment(lib, "IshikoErrors-d.lib")
#else
#pragma comment(lib, "IshikoErrors.lib")
#endif

#endif
