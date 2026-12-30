// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 15, 11, 11, 232, false},
        {2408762, true, 15, 11, 12, 232, false},
        {2440588, true, 45, 1, 1, 234, false},
        {2451545, true, 12, 1, 1, 235, false},
        {2460311, true, 6, 1, 1, 236, false},
        {2518000, true, 163, 12, 12, 236, false},
        {2518001, true, 163, 12, 13, 236, false},
        {2415084, true, 33, 3, 5, 232, false},
        {2415666, true, 34, 10, 8, 232, false},
        {2416926, true, 38, 3, 21, 232, false},
        {2417556, true, 39, 12, 11, 232, false},
        {2418819, true, 43, 5, 27, 232, false},
        {2420082, true, 2, 11, 10, 233, false},
        {2420712, true, 4, 8, 2, 233, false},
        {2421975, true, 8, 1, 16, 233, false},
        {2423238, true, 11, 7, 2, 233, false},
        {2423871, true, 13, 3, 26, 233, false},
        {2425131, true, 2, 9, 7, 234, false},
        {2425758, true, 4, 5, 26, 234, false},
        {2427021, true, 7, 11, 9, 234, false},
        {2428278, true, 11, 4, 19, 234, false},
        {2428908, true, 13, 1, 9, 234, false},
        {2430168, true, 16, 6, 22, 234, false},
        {2431431, true, 19, 12, 6, 234, false},
        {2432064, true, 21, 8, 31, 234, false},
        {2433327, true, 25, 2, 14, 234, false},
        {2434590, true, 28, 7, 31, 234, false},
        {2435220, true, 30, 4, 22, 234, false},
        {2436483, true, 33, 10, 6, 234, false},
        {2437116, true, 35, 6, 30, 234, false},
        {2438373, true, 38, 12, 9, 234, false},
        {2439636, true, 42, 5, 25, 234, false},
        {2440269, true, 44, 2, 16, 234, false},
        {2441526, true, 47, 7, 27, 234, false},
        {2442789, true, 51, 1, 11, 234, false},
        {2443416, true, 52, 9, 29, 234, false},
        {2444679, true, 56, 3, 15, 234, false},
        {2445309, true, 57, 12, 5, 234, false},
        {2446572, true, 61, 5, 21, 234, false},
        {2447832, true, 1, 11, 1, 235, false},
        {2448465, true, 3, 7, 27, 235, false},
        {2449725, true, 7, 1, 7, 235, false},
        {2450979, true, 10, 6, 14, 235, false},
        {2451323, true, 11, 5, 24, 235, false},
        {2451744, true, 12, 7, 18, 235, false},
        {2452165, true, 13, 9, 12, 235, false},
        {2452578, true, 14, 10, 30, 235, false},
        {2453838, true, 18, 4, 12, 235, false},
        {2454468, true, 20, 1, 2, 235, false},
        {2455731, true, 23, 6, 18, 235, false},
        {2456994, true, 26, 12, 2, 235, false},
        {2457624, true, 28, 8, 23, 235, false},
        {2458887, true, 2, 2, 7, 236, false},
        {2460147, true, 5, 7, 21, 236, false},
        {2460780, true, 7, 4, 14, 236, false},
        {2462043, true, 10, 9, 28, 236, false},
        {2463303, true, 14, 3, 11, 236, false},
        {2463933, true, 15, 12, 1, 236, false},
        {2465193, true, 19, 5, 14, 236, false},
        {2465823, true, 21, 2, 3, 236, false},
        {2467083, true, 24, 7, 17, 236, false},
        {2468343, true, 27, 12, 28, 236, false},
        {2468973, true, 29, 9, 19, 236, false},
        {2470236, true, 33, 3, 5, 236, false},
        {2471496, true, 36, 8, 16, 236, false},
        {2472126, true, 38, 5, 7, 236, false},
        {2473377, true, 41, 10, 10, 236, false},
        {2474007, true, 43, 7, 1, 236, false},
        {2475267, true, 46, 12, 12, 236, false},
        {2476527, true, 50, 5, 25, 236, false},
        {2477160, true, 52, 2, 17, 236, false},
        {2478423, true, 55, 8, 3, 236, false},
        {2479686, true, 59, 1, 17, 236, false},
        {2480313, true, 60, 10, 6, 236, false},
        {2481576, true, 64, 3, 22, 236, false},
        {2482839, true, 67, 9, 5, 236, false},
        {2483472, true, 69, 5, 31, 236, false},
        {2484732, true, 72, 11, 11, 236, false},
        {2485365, true, 74, 8, 5, 236, false},
        {2486625, true, 78, 1, 17, 236, false},
        {2487888, true, 81, 7, 3, 236, false},
        {2494723, true, 100, 3, 21, 236, false},
        {2921873, true, 1269, 9, 18, 236, false},
        {3583163, true, 3080, 4, 7, 236, false},
        {3949153, true, 4082, 4, 24, 236, false},
        {4678466, true, 6079, 2, 6, 236, false},
        {5373481, true, 7981, 12, 28, 236, false},
        {INT64_MIN, false, 12345, 12, 23, 4, true},
        {INT64_MAX, false, 12345, 12, 23, 4, true},
        {-97559413, false, 12345, 12, 23, 4, true},
        {102440588, false, 12345, 12, 23, 4, true},
        {0, true, 4714, 11, 24, 0, false},
        {2415080, true, 33, 3, 1, 232, false},
        {2451604, true, 12, 2, 29, 235, false},
        {2460676, true, 6, 12, 31, 236, false},
        {2403629, true, 1, 10, 23, 232, false},
        {2419614, true, 1, 7, 30, 233, false},
        {2424875, true, 1, 12, 25, 234, false},
        {2447535, true, 1, 1, 8, 235, false},
        {2458604, true, 31, 4, 30, 235, false},
        {2458605, true, 1, 5, 1, 236, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408751},
        {2408761, 1, -25, true, 2408000},
        {2408761, 1, -1, true, 2408730},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409522},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417891},
        {2408762, 0, 0, true, 2408751},
        {2408762, 1, -25, true, 2408001},
        {2408762, 1, -1, true, 2408731},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409523},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417892},
        {2440588, 0, 0, true, 2440588},
        {2440588, 1, -25, true, 2439826},
        {2440588, 1, -1, true, 2440557},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440619},
        {2440588, 1, 25, true, 2441349},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451545},
        {2451545, 1, -25, true, 2450784},
        {2451545, 1, -1, true, 2451514},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451576},
        {2451545, 1, 25, true, 2452307},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451911},
        {2451545, 2, 25, true, 2460677},
        {2460311, 0, 0, true, 2460311},
        {2460311, 1, -25, true, 2459550},
        {2460311, 1, -1, true, 2460280},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460342},
        {2460311, 1, 25, true, 2461073},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460677},
        {2460311, 2, 25, true, 2469443},
        {2518000, 0, 0, true, 2517989},
        {2518000, 1, -25, true, 2517239},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518031},
        {2518000, 1, 25, true, 2518761},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527130},
        {2518001, 0, 0, true, 2517989},
        {2518001, 1, -25, true, 2517240},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518032},
        {2518001, 1, 25, true, 2518762},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527131},
        {2460311, 1, -1, true, 2460280},
        {2460345, 0, 0, true, 2460342},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460268},
        {2460685, 1, -1, true, 2460654},
        {2460719, 0, 0, true, 2460708},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460797},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461005},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461028},
        {2461093, 0, 0, true, 2461073},
        {2461144, 1, -1, true, 2461113},
        {2461178, 0, 0, true, 2461162},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461402},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461487},
        {2461552, 0, 0, true, 2461527},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461619},
        {2461671, 2, 1, true, 2462037},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462122},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en", 2460311, 5, "Monday, 1 January Reiwa 6"},
        {"en_AU", 0, 5, "Monday, 24 November BCE 4714"},
        {"en_AU", 2415080, 5, "Thursday, 1 March Meiji 33"},
        {"en_AU", 2451604, 5, "Tuesday, 29 February Heisei 12"},
        {"en_AU", 2460676, 5, "Tuesday, 31 December Reiwa 6"},
        {"en_AU", 2403629, 5, "Friday, 23 October Meiji 1"},
        {"en_AU", 2419614, 5, "Tuesday, 30 July Taishō 1"},
        {"en_AU", 2424875, 5, "Saturday, 25 December Shōwa 1"},
        {"en_AU", 2447535, 5, "Sunday, 8 January Heisei 1"},
        {"en_AU", 2458604, 5, "Tuesday, 30 April Heisei 31"},
        {"en_AU", 2458605, 5, "Wednesday, 1 May Reiwa 1"},
        {"ja", 2460375, 5, "令和6年3月5日 火曜日"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 205 fixed cases and calendar boundary checks");
}
