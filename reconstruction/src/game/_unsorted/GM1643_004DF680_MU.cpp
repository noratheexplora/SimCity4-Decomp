//@@block 004DF680
typedef unsigned int u32_004DF680;
struct G291X_004DF680 {
    char pad[0x18]; char open; char pad2[0x80 - 0x19];
    void Init_00918C00(void *p);
    char Mode_00919B00(int a, int b, int c);
    u32_004DF680 Size_009186F5();
    void Seek_009188F1(u32_004DF680 p);
    void Wr_00918374(u32_004DF680 p);
    char Rd_009192A9(void *buf, int *n);
    char Put_009183AD(void *buf, int n);
    void Flush_009189E2();
    void Close_009188A5();
    void Next_00919474(void *p);
    void Rew_0091835C();
    u32_004DF680 Tell_00918345();
    void Done_00918C70();
};
char __cdecl Chk_00919E96_004DF680(void *p);
void __cdecl Clr_0091A1A6_004DF680(void *p);
void *__cdecl Alloc_005E55E0_004DF680(u32_004DF680 n);
void __cdecl Pump_009205A0_004DF680(void *p);
struct G291H_004DF680 {
    char pad[0x1c]; void *f1c; char f20; char pad2[0x70 - 0x21]; void *buf; char pad3[0x85 - 0x74]; char f85;
    u32_004DF680 Cmp_004DEAB0_004DF680(void *p);
    char Blk_004DF430_004DF680(u32_004DF680 n, void *p);
    void *Msg_004DE690_004DF680();
    void Fin_004DE3C0_004DF680(void *p, char r);
    char Run_004DF680(char *p);
};
#pragma code_seg(".text$004DF680")
char G291H_004DF680::Run_004DF680(char *p)
{
    bool d;
    char r;
    u32_004DF680 sb;
    u32_004DF680 sa;
    r = 0;
    void * a_419 = p + 0x1c;
    if (Chk_00919E96_004DF680(a_419))
    {
        if (Chk_00919E96_004DF680(p + 0x30))
        {
            Clr_0091A1A6_004DF680(p + 0x30);
        }
    }
    else
    {
        G291X_004DF680 a, b;
        a.Init_00918C00(p + 8);
        b.Init_00918C00(p + 0x30);
        if (a.Mode_00919B00(1, 2, 1))
        {
            if (b.Mode_00919B00(3, 3, 1))
            {
                sb = a.Size_009186F5();
                sa = b.Size_009186F5();
                {
                    void * a_371 = p + 0x30;
                    u32_004DF680 q = Cmp_004DEAB0_004DF680(a_371);
                    bool ok = false;
                    if (q != sa)
                    {
                        u32_004DF680 c_404 = q;
                        if (f20 && c_404 < sa)
                        {
                            b.Seek_009188F1(q);
                            sa = q;
                            ok = true;
                        }
                    }
                    else
                    {
                        ok = true;
                    }
                    if (ok)
                    {
                        d = false;
                        f1c = *(void **)(p + 4);
                        if (buf == 0)
                        {
                            buf = Alloc_005E55E0_004DF680(0x8000);
                        }
                        a.Wr_00918374(q);
                        void * c_345 = f1c;
                        b.Wr_00918374(q);
                        b.Seek_009188F1(q);
                        if (1)
                        {
                            do
                            {
                                if (!f85)
                                {
                                    if (d)
                                    {
                                        goto fail;
                                    }
                                }
                                int n;
                                n = 0x8000;
                                if (!a.Rd_009192A9(buf, &n))
                                {
                                    goto fail;
                                }
                                if (0 == n)
                                {
                                    break;
                                }
                                if (!b.Put_009183AD(buf, n))
                                {
                                    goto fail;
                                }
                                else
                                {
                                    sa += 0x8000;
                                }
                                u32_004DF680 c_358 = sa;
                                if (0 == (c_358 & 0xfffff))
                                {
                                    b.Flush_009189E2();
                                    b.Close_009188A5();
                                    if (!Blk_004DF430_004DF680(c_358 >> 0x14, p + 0x30))
                                    {
                                        goto fail;
                                    }
                                    b.Next_00919474(p + 0x30);
                                    if (!b.Mode_00919B00(3, 2, 1))
                                    {
                                        goto fail;
                                    }
                                    b.Rew_0091835C();
                                    d = true;
                                }
                                else
                                {
                                    if (f85)
                                    {
                                        Pump_009205A0_004DF680(Msg_004DE690_004DF680());
                                    }
                                    d = false;
                                }
                            }
                            while (1);
                        }
                        b.Flush_009189E2();
                        b.Seek_009188F1(b.Tell_00918345());
                        r = 1;
                    }
                }
                fail:
                if (b.open)
                {
                    b.Close_009188A5();
                }
            }
            a.Close_009188A5();
        }
        b.Done_00918C70();
        a.Done_00918C70();
    }
    Fin_004DE3C0_004DF680(p, r);
    return r;
}
#pragma code_seg()


