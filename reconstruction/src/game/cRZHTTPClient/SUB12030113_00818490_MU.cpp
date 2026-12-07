#include <stdio.h>
#include <string>
class __declspec(novtable) cIGZString785_00818490 {
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
class cRZString785_00818490 : public cIGZString785_00818490, public std::string {
public:
    cRZString785_00818490(const cRZString785_00818490 &src, unsigned position = 0, unsigned count = (unsigned)-1);
    virtual ~cRZString785_00818490();
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    unsigned refCount;
};
#pragma code_seg(".text$00818490")
int FUN_00818490_00818490(const cRZString785_00818490 &s)
{
    struct { char b0[48], b1[48], b2[48], b3[48], b4[48], b5[240]; } k;
    unsigned size = s.size();
    unsigned pos = s.find(',');
    if (size >= 0x30)
        return 0;
    if (pos >= size)
    {
        if (size == 0x18 && sscanf(s.c_str(), "%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4) == 5)
            return 4;
        return 0;
    }
    if (pos == 3)
    {
        if (size != 0x1d)
            return 0;
        if (sscanf(s.c_str(), "%s%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4, k.b5) == 6)
            return 1;
        cRZString785_00818490 t(s);
        char *q = (char *)t.c_str();
        q[0xb] = ' ';
        q[7] = ' ';
        if (sscanf(q, "%s%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4, k.b5) == 6)
            return 1;
        return 0;
    }
    if (size < 0x1e || size > 0x23)
        return 0;
    if (sscanf(s.c_str(), "%s%s%s%s", k.b0, k.b1, k.b2, k.b3) == 4)
    {
        if (!k.b1[9])
            return 2;
        if (!k.b1[11])
            return 3;
    }
    return 0;
}
// submitted: wave11-b; model claude-opus-5-5
