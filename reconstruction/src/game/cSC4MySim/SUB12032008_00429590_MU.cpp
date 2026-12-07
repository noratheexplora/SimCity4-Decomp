// NM 00429590 MySim_00429590::ShowResidence: same size; only the early-exit path differs: orig has its own copy of the string dtor (no null test, jump-threaded since *p=0 proved p!=0), ours jumps to the shared dtor. early return / && form / real cRZString (out-of-line ctor) tried
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* FUN_0090cf54_00429590(unsigned);
extern "C" void FUN_0090cf63_00429590(void*);
extern "C" void* FUN_005e55e0_00429590(unsigned);
extern "C" int FUN_0090f574_00429590(void*, const char*, ...);
#include <string>
struct __declspec(novtable) ZIS_00429590_00429590 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00429590_00429590 : public ZIS_00429590_00429590, public std::string {
public:
    ZRS_00429590_00429590() : refCount(0) {}
    virtual ~ZRS_00429590_00429590() {}
    unsigned refCount;
};
struct SLStr_00429590 : ZRS_00429590_00429590 {
    int pad[3];
    SLStr_00429590(unsigned, unsigned, int);
    const char* FUN_009d7e63();
};
struct Key { unsigned a, b, c; };
struct SLBuf_00429590 {
    void* vt; void* data; int pad[10];
    void FUN_00602b00(Key*, int, int);
    void FUN_00602be0();
};
struct Win { V16 V4 V4 virtual void f24(); V16 V16 V4 V4 V4 virtual void f69(); };
struct Box_00429590 {
    V1 V1 V1 virtual Win* f3();
    virtual void f4(void*, int, int);
    V1 V1 V1 virtual void f8(void*);
    V1 V1 virtual void f11(unsigned);
    virtual void f12(int);
};
struct Mgr_00429590 { V4 V4 V4 V1 V1 virtual void f14(Win*); };
extern Mgr_00429590* DAT_00b43dc8_00429590;
struct BoxP_00429590 { Box_00429590* p; void FUN_005447b0(void*); };
struct NamedI_00429590 { V4 V1 virtual const char* f5(); };
struct Owner_00429590 { V4 V4 virtual NamedI_00429590* f8(); };
struct NewBox_00429590 { void* FUN_00799dd0(); };
struct MySim_00429590 {
    V16 V16 V4 V1 virtual void f37_00429590();
    int m4, m8, mC;
    char pad[0x7c];
    BoxP_00429590 box;
    char shown;
    void ShowResidence();
};
//@@block 00429590
#pragma code_seg(".text$00429590")
void MySim_00429590::ShowResidence()
{
    ZRS_00429590_00429590 s;
    if (m8 == 0 || mC == 0)
        return;
    {
        BoxP_00429590* pb = &box;
        if (pb->p == 0)
        {
            NewBox_00429590* nb = (NewBox_00429590*)FUN_005e55e0_00429590(0x1b4);
            void* created;
            if (nb != 0)
            {
                created = nb->FUN_00799dd0();
            }
            else
            {
                created = 0;
            }
            pb->FUN_005447b0(created);
            pb->p->f11(0xa85f1a83);
            pb->p->f12(0);
            Key k;
            k.a = 0x856ddbac;
            k.b = 0x46a006b0;
            k.c = 0x14416190;
            SLBuf_00429590 buf;
            buf.FUN_00602b00(&k, 1, 0);
            if (buf.data != 0)
            {
                pb->p->f4(buf.data, -1, -1);
            }
            Mgr_00429590* c_127 = DAT_00b43dc8_00429590;
            c_127->f14(pb->p->f3());
            buf.FUN_00602be0();
        }
        f37_00429590();
        SLStr_00429590 str(0xea231e96, 0xea4018d3, 1);
        Owner_00429590* ow = (Owner_00429590*)((char*)this - 0xb0);
        const char* arg = ow->f8()->f5();
        FUN_0090f574_00429590(&s, str.FUN_009d7e63(), arg);
        pb->p->f8(&s);
        pb->p->f3()->f69();
        pb->p->f3()->f24();
        shown = 1;
    }
}
// submitted: wave20-d; model claude-opus-5-5
