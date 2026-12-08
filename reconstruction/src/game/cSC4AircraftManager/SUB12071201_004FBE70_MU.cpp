#include <map>
#include <list>
struct S {
    virtual void v0_004FBE70(); virtual void v1_004FBE70(); virtual void v2_004FBE70(); virtual void v3(); virtual void v4();
    virtual void ReadChar(char*);            // 0x14
    virtual void v6_004FBE70();
    virtual void ReadU16(unsigned short*);   // 0x1c
    virtual void v8_004FBE70();
    virtual void ReadU32(unsigned*);         // 0x24
    virtual void v10_004FBE70(); virtual void v11_004FBE70(); virtual void v12_004FBE70(); virtual void v13_004FBE70(); virtual void v14_004FBE70();
    virtual void v15_004FBE70(); virtual void v16_004FBE70(); virtual void v17_004FBE70();
    virtual bool Failed();                   // 0x48
};
struct Tri_004FBE70 { float a, b, c; Tri_004FBE70() {} Tri_004FBE70(const Tri_004FBE70& o) : a(o.a), b(o.b), c(o.c) {} };
struct Val_004FBE70 { Tri_004FBE70 t; char d; };
extern float DAT_00b21af8_004FBE70;
void FUN_005d9730_004FBE70(S*, unsigned, unsigned*, int);
void FUN_005da550_004FBE70(S*, Tri_004FBE70*);
struct Base0_004FBE70 { char pad[8]; bool ReadInternal(S*, unsigned short); };
struct UMap_004FBE70 { void* h; int n; int c; unsigned& operator[](const unsigned&); };
struct AM_004FBE70 {
    char pad[0xa80];
    UMap_004FBE70 m;
    std::list<Val_004FBE70> l;
    bool Auto_004FBE70(S*);
    bool Read(S*);
};
struct Full_004FBE70 : Base0_004FBE70, AM_004FBE70 {};
#pragma code_seg(".text$004FBE70")
bool AM_004FBE70::Read(S* s)
{
    unsigned short ver;
    s->ReadU16(&ver);
    if (ver < 5)
        return ((Base0_004FBE70*)((char*)this - 8))->ReadInternal(s, ver);
    if (ver > 5)
        return false;
    if (Auto_004FBE70(s)) {
        unsigned n;
        s->ReadU32(&n);
        for (unsigned i = 0; i < n; i++) {
            unsigned key = 0, val = 0;
            FUN_005d9730_004FBE70(s, 0x26bb767e, &key, 0);
            FUN_005d9730_004FBE70(s, 0xa9b40f05, &val, 0);
            m[key] = val;
        }
        s->ReadU32(&n);
        for (unsigned j = 0; j < n; j++) {
            Val_004FBE70 v;
            v.t.a = DAT_00b21af8_004FBE70;
            v.t.b = DAT_00b21af8_004FBE70;
            v.t.c = DAT_00b21af8_004FBE70;
            FUN_005da550_004FBE70(s, &v.t);
            s->ReadChar(&v.d);
            l.push_back(v);
        }
    }
    return !s->Failed();
}
#pragma code_seg()
// submitted: e1-c; model claude-opus-5-5
