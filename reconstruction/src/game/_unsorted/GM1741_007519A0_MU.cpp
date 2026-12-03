//@@block 007519A0
struct G390Pt_007519A0_007519A0 { int x, y; };
struct G390Cl_007519A0_007519A0 { char d[0x14]; unsigned char Clear_008EBA60(); };
struct G390Ob_007519A0_007519A0 { char pad[0x43c]; char sel; };
struct G390Cx_007519A0_007519A0 { char pad[0xc]; G390Ob_007519A0_007519A0 *obj; };
struct G390E_007519A0_007519A0 { int x, y, z, w; };
struct G390S_007519A0_007519A0 { int v[3]; char a, b, c; int t0, t1, t2; float w; int mode; };
extern G390Cx_007519A0_007519A0 *DAT_00b43cc4_007519A0;
extern char DAT_00b4bd8d_007519A0;
extern G390E_007519A0_007519A0 DAT_00ab4238_007519A0[];
void __cdecl G390_F_00750600_007519A0(char v);
struct G390Q_007519A0_007519A0 {
    char pad[0x8c]; G390Cl_007519A0_007519A0 set; G390Cl_007519A0_007519A0 map;
    void Add_00751650_007519A0(int x, int y, G390S_007519A0_007519A0 *s);
    bool F(G390Pt_007519A0_007519A0 *pt, int *v, char a, char b, int idx, char c, char flag);
};
#pragma code_seg(".text$007519A0")
bool G390Q_007519A0_007519A0::F(G390Pt_007519A0_007519A0 *pt, int *v, char a, char b, int idx, char c, char flag)
{
    if (flag)
    {
        set.Clear_008EBA60();
        map.Clear_008EBA60();
        flag = DAT_00b43cc4_007519A0->obj->sel;
        if (flag != DAT_00b4bd8d_007519A0)
        {
            G390_F_00750600_007519A0(flag);
        }
    }
    G390S_007519A0_007519A0 st;
    st.v[0] = v[0];
    st.v[1] = v[1];
    st.v[2] = v[2];
    st.a = a;
    st.b = b;
    st.c = c;
    st.t0 = DAT_00ab4238_007519A0[idx].x;
    st.t1 = DAT_00ab4238_007519A0[idx].y;
    st.t2 = DAT_00ab4238_007519A0[idx].z;
    st.w = 1.0f;
    st.mode = 2;
    Add_00751650_007519A0(pt->x, pt->y, &st);
    return true;
}
#pragma code_seg()










