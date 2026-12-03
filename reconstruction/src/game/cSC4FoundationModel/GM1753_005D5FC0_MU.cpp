//@@block 005D5FC0
struct VU5_005D5FC0 { void FUN_007f7750(int *, int *); };
struct DC5_005D5FC0 {
    char p0[0x14]; int f14; int f18; char p1c[8]; VU5_005D5FC0 *f24; char p28[0x1c]; int *f44;
    void FUN_007d2d20(); void FUN_007d4530(void *); void FUN_007d4070(int, int); void FUN_007d2990(int, int, int, void *);
};
extern char DAT_00b23034_005D5FC0;
struct Tex_005D5FC0 { int h; };
struct TexH_005D5FC0 { Tex_005D5FC0 *t; };
struct Elem_005D5FC0 { char d[0x60]; };
struct B1_5D_005D5FC0 { virtual void a0_005D5FC0(); char p[0x44]; char m48; char m49; char m4a[2]; int m4c; int m50; int m54; char p58[0x18]; TexH_005D5FC0 *m70; Elem_005D5FC0 m74[3]; char p194[0x20c - 0x194]; TexH_005D5FC0 *m20c; Elem_005D5FC0 m210; int m270;
    void FUN_005d55c0(char, char, int *);
    inline void Set49_005D5FC0(int v) { m49 = (char)v; }
    inline void Sync_005D5FC0(DC5_005D5FC0 *dc) { m49 = (char)dc->f18; dc->f24->FUN_007f7750(&m50, &m54); FUN_005d55c0(0, 1, dc->f44); }
    inline void Sync2_005D5FC0(DC5_005D5FC0 *dc) { if (dc->f18 != m49) { m49 = (char)dc->f18; dc->f24->FUN_007f7750(&m50, &m54); FUN_005d55c0(0, 1, dc->f44); } }
};
struct B2_5D_005D5FC0 { virtual void v0_005D5FC0(); virtual int Draw(DC5_005D5FC0 *dc, bool b); };
struct FM5_005D5FC0 : B1_5D_005D5FC0, B2_5D_005D5FC0 {
    char pad[0x300];
    void FUN_005d5e90_005D5FC0(int, int, DC5_005D5FC0 *);
    int Draw(DC5_005D5FC0 *dc, bool b);
};
#pragma code_seg(".text$005D5FC0")
int FM5_005D5FC0::Draw(DC5_005D5FC0 *dc, bool b)
{
    if (b)
        return 1;
    int v = dc->f18;
    if (v != m49)
    {
        B1_5D_005D5FC0 *p = this;
        p->m49 = (char)v;
        dc->f24->FUN_007f7750(&p->m50, &p->m54);
        p->FUN_005d55c0(0, 1, dc->f44);
    }
    if (dc->f14 != m48)
        FUN_005d5e90_005D5FC0(m48, dc->f14, dc);
    if (m4a[m48] || m20c)
    {
        dc->FUN_007d2d20();
        dc->FUN_007d4530(&DAT_00b23034_005D5FC0);
        if (m4a[m48] && (m50 >= 0 || m54 >= 0) && m70 && m70->t->h)
        {
            dc->FUN_007d4070(m70->t->h, 0);
            if (m50 >= 0)
                dc->FUN_007d2990(6, 10, 4, &m74[m50]);
            if (m54 >= 0)
                dc->FUN_007d2990(6, 10, 4, &m74[m54]);
        }
        if (m20c && m20c->t->h)
        {
            dc->FUN_007d4070(m20c->t->h, 0);
            dc->FUN_007d2990(6, 10, 4, &m210);
        }
    }
    return 1;
}

#pragma code_seg()
