void* __cdecl G148_Move_009EEB70_0051CD20(void*, const void*, unsigned);
struct G148_L_0051CD20_0051CD20 { virtual void l0_0051CD20(); virtual void l1_0051CD20(); virtual void l2_0051CD20(); virtual void l3_0051CD20(); virtual void l4_0051CD20(); virtual void l5_0051CD20(); virtual void l6_0051CD20(); virtual void l7_0051CD20(); virtual void l8_0051CD20(); virtual void l9_0051CD20(); virtual void l10_0051CD20(); virtual void Pop(int); };
struct G148_V_0051CD20_0051CD20 {
    unsigned *s, *f, *e;
    void clear() { f = Cp_0051CD20(f, f, s); }
    static unsigned* Cp_0051CD20(unsigned* b, unsigned* en, unsigned* out) {
        return (en == b) ? out : (unsigned*)((char*)G148_Move_009EEB70_0051CD20(out, b, (char*)en - (char*)b) + ((char*)en - (char*)b));
    }
};
struct G148_T_0051CD20_0051CD20 { char pad[0x6c]; G148_V_0051CD20_0051CD20 v; };
bool __cdecl G148_Get_005FB6A0_0051CD20(G148_L_0051CD20_0051CD20*, const char*, int);
void __cdecl G148_Read_005FBE40_0051CD20(G148_L_0051CD20_0051CD20*, G148_V_0051CD20_0051CD20*, int);
struct G148_C_0051CD20_0051CD20 {
    char pad[0x18];
    G148_L_0051CD20_0051CD20* lua;
    bool F(int id, G148_T_0051CD20_0051CD20* t);
};
#pragma code_seg(".text$0051CD20")
bool G148_C_0051CD20_0051CD20::F(int id, G148_T_0051CD20_0051CD20* t)
{
    t->v.clear();
    G148_L_0051CD20_0051CD20* c_41 = lua;
    if (G148_Get_005FB6A0_0051CD20(c_41, "ignore_states", id))
    {
        int a_40 = -1;
        G148_Read_005FBE40_0051CD20(lua, &t->v, a_40);
        lua->Pop(1);
    }
    return true;
}
#pragma code_seg()
// submitted: d1-b; model claude-fable-5-2
