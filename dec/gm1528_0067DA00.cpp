//@@block 0067DA00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Prop4 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct Ref4 { Prop4* p; Ref4& operator=(Prop4* o); };
struct Pair4 { unsigned id; Ref4 ref;  };
struct Vec4 { Pair4* b; Pair4* e; Pair4* insert(Pair4* pos, Pair4* v); };
struct Msg4 { int a, b, c; int _pad_prm[4]; };
struct Outer4 { V4 V4 V1 V1 V1 virtual void Notify(Msg4* m); };
struct Holder4 { char pad[0x15]; Vec4 v; void Check(Prop4* p, int n); void AddProperty(Prop4* p, bool notify); };
Pair4* __cdecl FUN_005fe940(Pair4* b, Pair4* e, Pair4* k, unsigned char f, int z);
void __stdcall FUN_0067c380(unsigned, void *, int);
#pragma code_seg(".text$0067DA00")
void Holder4::AddProperty(Prop4* p, bool notify)
{
    if (0 != p)
    {
        Check(p, notify);
        int id = p->GetID();
        Pair4 pr;
        pr.id = id;
        pr.ref.p = 0;
        Pair4 pr_s1;
        Pair4* it = FUN_005fe940(v.b, v.e, (&pr_s1), notify, 0);
        Prop4* r;
        Pair4* c_277 = *(Pair4* volatile*)&it;
        {
            Pair4 pr_s1_s1;
            if (v.e == c_277 || id != c_277->id)
            {
                {
                    Prop4* c_46 = p;
                    pr_s1_s1.ref.p = c_46;
                    c_46->AddRef();
                    v.insert(it, &pr_s1_s1);
                    Prop4* c_163 = *(Prop4* volatile*)&c_46;
                    r = c_163;
                }
            }
            else
            {
                r = pr_s1_s1.ref.p;
                it->ref = p;
            }
        }
        if (notify)
        {
            {
                Msg4 m;
                m.a = 0;
                m.b = 0;
                m.c = 0;
            }
            Msg4 m_s1;
            ((Outer4*)((char*)this - 0x1c))->Notify(&m_s1);
            FUN_0067c380(0x853d11f1, (void *)(0), (int)(0));
        }
        if (r)
        {
            r->Release();
        }
    }
}
#pragma code_seg()




