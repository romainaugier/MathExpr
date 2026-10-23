// SPDX-License-Identifier: BSD-3-Clause
// Copyright (c) 2025 - Present Romain Augier
// All rights reserved.

#include "mathexpr/log.hpp"
#include "mathexpr/expr.hpp"

#include "../utils.hpp"

int main(void)
{
    mathexpr::set_log_level(mathexpr::LogLevel::Debug);
    mathexpr::log_info("Starting call_pow test");

    const char* expression = "pow(a, b)";

    mathexpr::Expr expr(expression);

    if(!expr.compile(mathexpr::ExprPrintFlags::PrintAll))
    {
        mathexpr::log_error("Error while compiling expression");
        return 1;
    }

    double a = 3.0;
    double b = 2.0;

    auto [success, res] = expr.evaluate(a, b);

    if(!success)
    {
        mathexpr::log_error("Error during expression evaluation");
        return 1;
    }

    mathexpr::log_info("expr \"{}\" evaluated: ({}, {}) = {}",
                       expression,
                       a,
                       b,
                       res);

    if(!DOUBLE_EQ(res, 9.0))
        return 1;

    mathexpr::log_info("Finished call_pow test");

    return 0;
}
