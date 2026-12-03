//@@block 00663670
#define private public
#define protected public
#include <string>
#include <algorithm>
#undef private
#undef protected
struct FT_3670 { FT_3670() {} };
struct Str_3670 : std::string {
    Str_3670(const Str_3670 &o, size_type p, size_type n) : std::string(o, p, n) {}
    Str_3670 &Asg_00408A70(char *f, char *l, const FT_3670 &t);
    Str_3670 &assign2(char *f, char *l) { return Asg_00408A70(f, l, FT_3670()); }
    Str_3670 &operator=(const Str_3670 &s)
    {
        if (&s != this)
            assign2(s._M_start, s._M_finish);
        return *this;
    }
};
struct IGZ_3670 { virtual void q0(); };
struct Mid_3670 : IGZ_3670 { virtual void q1(); };
struct RZ_3670 : Str_3670, Mid_3670 {
    int ref;
    RZ_3670(const RZ_3670 &o) : Str_3670(o, 0, std::string::npos), ref(0) {}
    RZ_3670 &operator=(const RZ_3670 &o)
    {
        Str_3670::operator=(*static_cast<const Str_3670 *>(&o));
        return *this;
    }
    ~RZ_3670() {}
    virtual void q2();
};
typedef bool (*C_3670)(const RZ_3670 &, const RZ_3670 &);
template void std::__pop_heap<RZ_3670 *, RZ_3670, C_3670, int>(RZ_3670 *, RZ_3670 *, RZ_3670 *, RZ_3670, C_3670, int *);
// @place 00663670 ??$__pop_heap@PAURZ_3670@@U1@P6A_NABU1@0@ZH@_STL@@YAXPAURZ_3670@@00U1@P6A_NABU1@2@ZPAH@Z
