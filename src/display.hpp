// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "host.hpp"
#include "language.hpp"

namespace calendar {
inline void render(Text& t,Day j,const Date& d,Part part) {
    const bool local=language([](unsigned tag) {
        return tag==code('j','a') ? 1 : tag==code('e','n') ? 0 : -1;
    });
    if (part==dayPart) { t.number(d.day); return; }
    auto year=[&] {
        static constexpr const char* enEra[]={"Meiji","Taishō","Shōwa","Heisei","Reiwa"};
        static constexpr const char* jaEra[]={"明治","大正","昭和","平成","令和"};
        if (d.auxiliary>=232) t.write((local ? jaEra : enEra)[d.auxiliary-232]);
        else if (d.auxiliary) t.write(local ? "西暦" : "CE");
        else t.write(local ? "紀元前" : "BCE");
        if (!local) t.put(' ');
        t.number(d.year);
    };
    if (part==yearPart) { year(); return; }
    static constexpr const char* months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
    static constexpr const char* weekdays[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };
    static constexpr const char* translated[] = {
        "1月", "2月", "3月", "4月",
        "5月", "6月", "7月", "8月",
        "9月", "10月", "11月", "12月"
    };
    static constexpr const char* names[] = {
        "月曜日", "火曜日", "水曜日", "木曜日",
        "金曜日", "土曜日", "日曜日"
    };
    const char* month=local ? translated[d.month-1] : label(MON_1+d.month-1,months[d.month-1]);
    if (part==monthPart) { t.write(month); return; }
    auto weekday=[&] {
        const int w=wrap(j,7);
        t.write(local ? names[w] : label(DAY_1+(w+1)%7,weekdays[w]));
    };
    if (local) {
        year(); t.write("年"); t.write(month); t.number(d.day); t.write("日");
        if (part==fullPart) { t.put(' '); weekday(); }
        return;
    }
    if (part==fullPart) { weekday(); t.write(", "); }
    t.number(d.day); t.put(' '); t.write(month); t.put(' '); year();
}
} // namespace calendar
