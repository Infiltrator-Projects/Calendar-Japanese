// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = -97559412, high = 102440587;
constexpr bool valid(Day j) { return j>=low && j<=high; }
inline bool readDate(Day j, Date& d) {
    d = split<true>(j);
    // An era can start in the middle of a month. Navigation stays civil.
    struct Era { Day begins, year; int code; };
    constexpr Era eras[] = {
        {civil(2019,5,1),2019,236}, {civil(1989,1,8),1989,235},
        {civil(1926,12,25),1926,234}, {civil(1912,7,30),1912,233},
        {civil(1868,10,23),1868,232}
    };
    for (auto era : eras) {
        if (j>=era.begins) {
            d.year -= era.year-1;
            d.auxiliary = era.code;
            return true;
        }
    }
    d.auxiliary = d.year>0;
    if (!d.auxiliary) d.year=1-d.year;
    return true;
}

inline bool move(Day j, Day amount, bool years, Day& out) {
    auto [y,m,d,era,special] = split<true>(j);
    if (years) y+=amount; else shift(y,m,12,amount);
    out = civil<true>(y,m,lesser(d,monthDays(m,leap(y))));
    return true;
}

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
