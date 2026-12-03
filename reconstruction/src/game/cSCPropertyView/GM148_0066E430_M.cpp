struct G148_O_0066E430 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void Err(const char*); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void Use(void*); };
struct G148_Nd_0066E430 { char pad[0x38]; };
struct G148_It_0066E430 { G148_Nd_0066E430* n; };
struct G148_Map_0066E430 {
    G148_Nd_0066E430* head;
    void Find_00497520(G148_It_0066E430* out, G148_O_0066E430** key);
};
extern G148_Map_0066E430 DAT_00b4690c;
#pragma code_seg(".text$0066E430")
bool F_0066E430(G148_O_0066E430* k, G148_O_0066E430* o)
{
    G148_It_0066E430 it;
    DAT_00b4690c.Find_00497520(&it, &k);
    if (it.n == DAT_00b4690c.head) {
        o->Err("");
        return false;
    }
    o->Use(it.n + 1);
    return true;
}
#pragma code_seg()
