// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cIGZString_VT_0063C7A0 {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2_0063C7A0();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4_0063C7A0(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6_0063C7A0();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10_0063C7A0(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12_0063C7A0(int, int);   // +0x30
    virtual int slot13_0063C7A0(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17_0063C7A0(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19_0063C7A0(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21_0063C7A0(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24_0063C7A0(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26_0063C7A0(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
//@@block 0063C7A0
#define class class __declspec(novtable)
#include "cIGZString.h"
#undef class
#include "cRZString.h"
extern const char *g_NetworkNames_aa845c_0063C7A0[13];
#pragma code_seg(".text$0063C7A0")
int NetworkNameToID_0063C7A0(const cIGZString &name)
{
    for (int i = 0; i < 13; i++) {
        if (name.IsEqual(cRZString(g_NetworkNames_aa845c_0063C7A0[i]), false))
            return i;
    }
    return -1;
}
#pragma code_seg()




