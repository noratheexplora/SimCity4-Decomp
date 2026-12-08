// NM 0052C020: orig 191 B, ours 191 B; real std::hash_set count + id local in else. Remains: mode load sits after the jne (orig before); m=mode at top swaps ebx/ebp instead. diff 12 -> 2 lines
#include <hash_set>
struct G175_Obj_0052C020 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual int Id();
	virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
	virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
	virtual void SetF(unsigned f, int v);
};
struct G175_St_0052C020 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual int State(); };
struct G175_H { unsigned operator()(G175_Obj_0052C020 *p) const { return (unsigned)p; } };
struct G175_T_0052C020 {
	char pad[0x9f4]; G175_St_0052C020 *st;
	char pad2[0xa08 - 0x9f8]; std::hash_set<G175_Obj_0052C020 *, G175_H> set;
	char pad3[0xa48 - 0xa08 - sizeof(std::hash_set<G175_Obj_0052C020 *, G175_H>)]; int mode; G175_Obj_0052C020 *cur; int curId;
	bool Chk();
	void SetMode(int m);
	void Other(G175_Obj_0052C020 *o);
	void F(G175_Obj_0052C020 *o);
};
#pragma code_seg(".text$0052C020")
void G175_T_0052C020::F(G175_Obj_0052C020 *o)
{
    if (o)
        o->SetF(0x10000000, 1);
    if (st)
    {
        int m;
        if (o == cur)
            m = 2;
        else
        {
            m = mode;
            int id = curId;
            if (o->Id() == id)
            {
            switch (st->State())
            {
            case 1:
            case 3:
                if (!Chk())
                    m = 1;
                break;
            default:
                m = 2;
            }
            }
        }
        SetMode(m);
    }
    if (set.count(o))
        Other(o);
}
#pragma code_seg()
