//@@block 0067DCE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Prop5 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct Ref5 { Prop5* p; Ref5& operator=(Prop5* o); };
struct Pair5 { long id; Ref5 ref;  };
struct Vec5 { Pair5* b; Pair5* e; Pair5* insert(Pair5* pos, Pair5* v); };
struct Msg5 { int a, b, c; int _pad_prm[1]; };
struct Outer5 { V4 V4 V1 V1 V1 virtual void Notify(Msg5* m); };
struct Holder5 { char pad[0x15]; Vec5 v; void Check(Prop5* p, int n); void AddProperty(Prop5* p, bool notify); };
Pair5* __cdecl FUN_005fe940(Pair5* b, Pair5* e, Pair5* k, char f, char z);
void __stdcall FUN_0067c380(unsigned, void *, int);
#pragma code_seg(".text$0067DCE0")
void Holder5::AddProperty(Prop5* p, bool notify)
{
    Pair5 pr;
    Pair5 *c_71;
    Prop5 *& pm_p = p;
    if (pm_p)
    {
        {
            Check(p, notify);
            unsigned id = pm_p->GetID();
            pr.id = id;
            pr.ref.p = 0;
            Pair5 pr_s1;
            Pair5* it = FUN_005fe940(v.b, v.e, &pr_s1, notify, 0);
            Prop5* r;
            c_71 = *(Pair5* volatile*)&it;
            {
                Pair5 pr_s1_s1;
                if (c_71 == v.e || c_71->id != id)
                {
                    pm_p->AddRef();
                    v.insert(it, &pr_s1_s1);
                    r = p;
                    pr_s1_s1.ref.p = p;
                }
                else
                {
                    r = pr_s1_s1.ref.p;
                    it->ref = p;
                }
            }
            if (0 != notify)
            {
                {
                    {
                        Msg5 m;
                        m.a = 0;
                        m.b = 0;
                        m.c = 0;
                    }
                }
                Msg5 m_s1;
                ((Outer5*)((char*)this - 0x1c))->Notify(&m_s1);
                FUN_0067c380(0xc53d10aa, (void *)(0), (int)(0));
            }
            if (r != 0)
            {
                p = (Prop5*)(r);
                p->Release();
            }
        }
    }
}
#pragma code_seg()
