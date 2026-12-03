struct G96Tm_005DBD40 { int sec, min, hour, mday, mon, year, wday, yday, isdst; };
struct G96Rnd_005DBD40 { char pad[24]; G96Rnd_005DBD40(int seed); unsigned U32(); };
long G96time_005DBD40(long *t);
long G96mktime_005DBD40(G96Tm_005DBD40 *t);
extern long DAT_00b18ba8;
unsigned G96Serial_005DBD40();
#pragma code_seg(".text$005DBD40")
unsigned G96Serial_005DBD40()
{
    long t0 = G96time_005DBD40(0);
    G96Rnd_005DBD40 r(-1);
    G96Tm_005DBD40 tm;
    tm.sec = 0; tm.min = 0; tm.hour = 0; tm.mday = 0;
    tm.mon = 1; tm.year = 100; tm.wday = 1; tm.yday = 1; tm.isdst = 1;
    long t1 = G96mktime_005DBD40(&tm);
    unsigned s = (t0 - (t1 - DAT_00b18ba8)) * 16;
    return s | (r.U32() & 0xf);
}
#pragma code_seg()
