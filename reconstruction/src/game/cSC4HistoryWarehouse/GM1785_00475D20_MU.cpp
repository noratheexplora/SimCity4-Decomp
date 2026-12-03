#include <map>
#include <list>
struct OS {
    virtual void s0_00475D20(); virtual void s1(); virtual void s2(); virtual void s3_00475D20();
    virtual void s4_00475D20(); virtual void s5_00475D20(); virtual void s6_00475D20();
    virtual bool SetUint16(unsigned short);   // +0x1c
    virtual bool SetSint32(long);             // +0x20
    virtual bool SetUint32(unsigned long);    // +0x24
    virtual void s10_00475D20(); virtual void s11_00475D20(); virtual void s12_00475D20(); virtual void s13_00475D20();
    virtual void s14_00475D20(); virtual void s15_00475D20(); virtual void s16_00475D20(); virtual void s17_00475D20();
    virtual bool GetError();                  // +0x48
};
struct E5D_00475D20 { long val; int pad; unsigned long key; };
struct V5D_00475D20 { std::list<E5D_00475D20> lst; unsigned long val; };
struct H {
    int f0;
    std::map<unsigned long, V5D_00475D20> m;
    bool Write(OS *s);
};
#pragma code_seg(".text$00475D20")
bool H::Write(OS *s)
{
    s->SetUint16(2);
    s->SetUint32(m.size());
    for (std::map<unsigned long, V5D_00475D20>::iterator it = m.begin(); it != m.end(); ++it) {
        s->SetUint32((*it).first);
        s->SetUint32((*it).second.val);
        s->SetUint32((*it).second.lst.size());
        unsigned long id = 0;
        for (std::list<E5D_00475D20>::iterator e = (*it).second.lst.begin(); e != (*it).second.lst.end(); ++e) {
            unsigned long k = (*e).key;
            if (k == 0xcdcdcdcd)
                k = id + 1;
            s->SetUint32(k);
            s->SetSint32((*e).val);
            id = k;
        }
    }
    return !s->GetError();
}
#pragma code_seg()
