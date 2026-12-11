// flags: eh
// @place 009E16A0 ?do_get_weekday@TG_009E16A0@@QBE?AUIt_009E16A0@@U2@0AAUIos_009E16A0@@AAHPAUtm@@@Z
struct tm { int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday; };
struct Ios_009E16A0;
struct It_009E16A0 {
    void *b; unsigned short c; bool eof; bool have;
    void getc_009E16A0();
    bool equal(It_009E16A0 &o) { if (b) getc_009E16A0(); if (o.b) o.getc_009E16A0(); return eof == o.eof; }
};
struct Str_009E16A0 { char d[12]; };
const Str_009E16A0 *Match_009E16A0(It_009E16A0 &, It_009E16A0 &, const Str_009E16A0 *, const Str_009E16A0 *, int);
struct TI_009E16A0 { Str_009E16A0 day[14]; };
__forceinline bool DayName_009E16A0(It_009E16A0 &s, It_009E16A0 &e, const TI_009E16A0 &ti, tm *t)
{
    const Str_009E16A0 *pr = Match_009E16A0(s, e, ti.day + 0, ti.day + 14, 0);
    t->tm_wday = (pr - ti.day) % 7;
    return pr != ti.day + 14;
}
struct TG_009E16A0 {
    void *vt; int r1, r2;
    TI_009E16A0 ti;
    It_009E16A0 do_get_weekday(It_009E16A0 s, It_009E16A0 e, Ios_009E16A0 &, int &err, tm *t) const;
};
It_009E16A0 TG_009E16A0::do_get_weekday(It_009E16A0 s, It_009E16A0 e, Ios_009E16A0 &, int &err, tm *t) const
{
    bool ok = DayName_009E16A0(s, e, ti, t);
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
// improves: 009E16A0
