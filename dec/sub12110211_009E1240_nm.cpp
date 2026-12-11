// flags: eh
// @place 009E1240 ?do_get_weekday@TG_009E1240@@QBE?AUIt_009E1240@@U2@0AAUIos_009E1240@@AAHPAUtm@@@Z
struct tm { int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday; };
struct Ios_009E1240;
struct It_009E1240 {
    void *b; char c; bool eof; bool have;
    void getc_009E1240();
    bool equal(It_009E1240 &o) { if (b) getc_009E1240(); if (o.b) o.getc_009E1240(); return eof == o.eof; }
};
struct Str_009E1240 { char d[12]; };
const Str_009E1240 *Match_009E1240(It_009E1240 &, It_009E1240 &, const Str_009E1240 *, const Str_009E1240 *, int);
struct TI_009E1240 { Str_009E1240 day[14]; };
__forceinline bool DayName_009E1240(It_009E1240 &s, It_009E1240 &e, const TI_009E1240 &ti, tm *t)
{
    const Str_009E1240 *pr = Match_009E1240(s, e, ti.day + 0, ti.day + 14, 0);
    t->tm_wday = (pr - ti.day) % 7;
    return pr != ti.day + 14;
}
struct TG_009E1240 {
    void *vt; int r1, r2;
    TI_009E1240 ti;
    It_009E1240 do_get_weekday(It_009E1240 s, It_009E1240 e, Ios_009E1240 &, int &err, tm *t) const;
};
It_009E1240 TG_009E1240::do_get_weekday(It_009E1240 s, It_009E1240 e, Ios_009E1240 &, int &err, tm *t) const
{
    bool ok = DayName_009E1240(s, e, ti, t);
    if (ok)
        err = 0;
    else {
        err = 4;
        if (s.equal(e))
            err |= 2;
    }
    return s;
}
// submitted: c2-a; model opus
// improves: 009E1240
