//@@block 0077BC90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SB8Obj { V1 V1 virtual void Release(); };
struct SB8Occ { virtual bool QI(unsigned int, void**); };
struct SB8Q { char p0[0x2c]; float a; float p30; float b; char p38[8];
    void Init(); void Done(); };
struct SB8Sim { V16 V1 V1 V1 virtual void f19(SB8Obj*, float*, float*, bool); V4 V1 V1 virtual bool f26(SB8Obj*, SB8Q*); virtual bool f27(SB8Obj*, SB8Q*); };
struct SB8A { V4 V4 virtual void f8(SB8Obj*, float*); };
struct SB8B { V16 V16 V16 V1 V1 V1 virtual void f51(SB8Obj*, float*); };
struct SB8C { V4 V4 V1 virtual void f9(SB8Obj*, float*); };
struct SB8Win { char p[0x134]; unsigned int m134; bool Set(SB8Occ*, bool, float); };
extern SB8A* DAT_00b43d98; extern SB8B* DAT_00b43da0; extern SB8C* DAT_00b43d78; extern SB8Sim* DAT_00b43da4;
#pragma code_seg(".text$0077BC90")
bool SB8Win::Set(SB8Occ* occ, bool b, float level)
{
    SB8Obj* p = 0;
    float f1, f2, f3;
    SB8Q q;
    bool fl;
    if (occ->QI(0x26bb767e, (void**)&p)) {
        switch (m134) {
        case 0xca565486:
            if (!p)
                return false;
            q.Init();
            if (!DAT_00b43da4->f27(p, &q)) {
                q.Done();
                break;
            }
            {
                float f = level * 0.01f;
                if (b)
                    q.b = f;
                else
                    q.a = f;
            }
            fl = false;
            goto apply;
        case 0xa567baa:
            if (!p)
                return false;
            if (b) {
                p->Release();
                return false;
            }
            {
                f1 = level * 0.01f;
                DAT_00b43d98->f8(p, &f1);
            }
            if (p)
                p->Release();
            return true;
        case 0xea567bc3:
            if (!p)
                return false;
            if (b) {
                p->Release();
                return false;
            }
            {
                f3 = level * 0.01f;
                DAT_00b43d78->f9(p, &f3);
            }
            if (p)
                p->Release();
            return true;
        case 0xca58e540:
            if (!p)
                return false;
            if (b) {
                p->Release();
                return false;
            }
            {
                f2 = level * 0.01f;
                DAT_00b43da0->f51(p, &f2);
            }
            if (p)
                p->Release();
            return true;
        case 0xea5654b6:
            if (!p)
                return false;
            q.Init();
            if (!DAT_00b43da4->f26(p, &q)) {
                q.Done();
                break;
            }
            {
                float f = level * 0.01f;
                if (b)
                    q.b = f;
                else
                    q.a = f;
            }
            fl = true;
        apply:
            DAT_00b43da4->f19(p, &q.a, &q.b, fl);
            q.Done();
            if (p)
                p->Release();
            return true;
        }
    }
    if (p)
        p->Release();
    return false;
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
// improves: 0077BC90
