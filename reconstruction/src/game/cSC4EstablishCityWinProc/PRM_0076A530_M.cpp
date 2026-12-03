//@@block 0076A530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char PTR_FUN_00a80810;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct RZ76 {
  void* vt; char* b; char* e; char* cap; int x;
  void FUN_00578390();
  __forceinline void Init() { b = 0; e = 0; cap = 0; char* p = (char*)FUN_0090cf54(8); b = p; e = p; cap = p + 8; *p = 0; vt = &PTR_FUN_00a80810; x = 0; }
  __forceinline void Free() { vt = &PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
struct Edit76 { virtual void s0(); virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetText(RZ76* s); };
struct Btn76 { V64 V4 virtual void Set(int a, int b); };
struct Root76 { V16 V16 V1 V1 V1 virtual Btn76* GetChild(unsigned id); V1 virtual char Find(unsigned a, unsigned b, Edit76** out); };
struct Own76 { V1 V1 V1 virtual Root76* GetRoot(); };
struct P76 {
  Edit76* p;
  __forceinline Edit76** PP() { if (p) { Edit76* q = p; p = 0; q->Release(); } return &p; }
};
struct Self76 { char pad[0x1c]; Own76* m1c; char FUN_0076a530(); };
#pragma code_seg(".text$0076A530")
char Self76::FUN_0076a530()
{
    P76 A;
    A.p = 0;
    P76 B;
    B.p = 0;
    char result = 1;
    Root76* r = m1c->GetRoot();
    if (r->Find(0xaa4149bf, 0x231a1c57, A.PP()))
    {
        r = m1c->GetRoot();
        if (r->Find(0xaa4149d2, 0x231a1c57, B.PP()))
        {
            Btn76* btn = m1c->GetRoot()->GetChild(0x2a4144be);
            if (btn)
            {
                unsigned i;
                {
                    RZ76 s;
                    s.FUN_00578390();
                    A.p->GetText(&s);
                    result = 0;
                    i = 0;
                    if (i < (unsigned)(s.e - s.b))
                    {
                        do
                        {
                            if ((unsigned char)s.b[i] > 0x20)
                            {
                                result = 1;
                                break;
                            }
                            ++i;
                        }
                        while (i < (unsigned)(s.e - s.b));
                    }
                    s.Free();
                }
                if (result)
                {
                    RZ76 s2;
                    s2.Init();
                    B.p->GetText(&s2);
                    result = 0;
                    i = 0;
                    if (i < (unsigned)(s2.e - s2.b))
                    {
                        do
                        {
                            char* c_22 = s2.b;
                            if ((unsigned char)c_22[i] > 0x20)
                            {
                                result = 1;
                                break;
                            }
                            ++i;
                        }
                        while (i < (unsigned)(s2.e - s2.b));
                    }
                    s2.Free();
                    if (result)
                    {
                        btn->Set(2, 1);
                        goto done;
                    }
                }
                btn->Set(2, 0);
            }
        }
    }
    done:
    if (B.p)
    {
        B.p->Release();
    }
    if (A.p)
    {
        A.p->Release();
    }
    return result;
}
#pragma code_seg()
