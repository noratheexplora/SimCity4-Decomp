void* __cdecl G148_Move_009EEB70(void*, const void*, unsigned);
struct G148_L_0051CD20 { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9(); virtual void l10(); virtual void Pop(int); };
struct G148_V_0051CD20 {
    unsigned *s, *f, *e;
    void clear() { f = Cp(f, f, s); }
    static unsigned* Cp(unsigned* b, unsigned* en, unsigned* out) {
        int n = (char*)en - (char*)b;
        if (b != en) return (unsigned*)((char*)G148_Move_009EEB70(out, b, n) + n);
        return out;
    }
};
struct G148_T_0051CD20 { char pad[0x6c]; G148_V_0051CD20 v; };
bool __cdecl G148_Get_005FB6A0(G148_L_0051CD20*, const char*, int);
void __cdecl G148_Read_005FBE40(G148_L_0051CD20*, G148_V_0051CD20*, int);
struct G148_C_0051CD20 {
    char pad[0x18];
    G148_L_0051CD20* lua;
    bool F(int id, G148_T_0051CD20* t);
};
#pragma code_seg(".text$0051CD20")
bool G148_C_0051CD20::F(int id, G148_T_0051CD20* t)
{
    t->v.clear();
    G148_L_0051CD20* c_41 = lua;
    if (G148_Get_005FB6A0(c_41, "ignore_states", id))
    {
        int a_40 = -1;
        G148_Read_005FBE40(lua, &t->v, a_40);
        lua->Pop(1);
    }
    return true;
}
#pragma code_seg()
