// SPDX-License-Identifier: BSD-3-Clause
// Copyright (c) 2025 - Present Romain Augier
// All rights reserved.

#include "mathexpr/log.hpp"
#include "mathexpr/expr.hpp"

#include "../utils.hpp"

int main(void)
{
    mathexpr::set_log_level(mathexpr::LogLevel::Debug);
    mathexpr::log_info("Starting sqrt lit test");

    const char* expression = "sqrt(4.0)";

    mathexpr::Expr expr(expression);

    if(!expr.compile(mathexpr::ExprPrintFlags::PrintAll))
    {
        mathexpr::log_error("Error while compiling expression");
        return 1;
    }

    double a = 4.0;

    auto [success, res] = expr.evaluate(a);

    if(!success)
    {
        mathexpr::log_error("Error during expression evaluation");
        return 1;
    }

    mathexpr::log_info("expr \"{}\" evaluated: ({}) = {}",
                       expression,
                       a,
                       res);

    if(!DOUBLE_EQ(2.0, res))
        return 1;

    mathexpr::log_info("Finished sqrt lit test");

    return 0;
}
