//@@block 007545C0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4(int, int);   // +0x10
    virtual int AddRef__thunk__5();   // +0x14
    virtual int Release__thunk__6();   // +0x18
    virtual int Pick(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int LoadGridFlag(int);   // +0xc
    virtual int SaveGridFlag(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect_(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point_(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector_(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span_(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D2_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager_index_(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D3_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cRZUnknown_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5();   // +0x14
};
// ---- end generated types ----
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
static inline const int &Mx(const int &a, const int &b) { return a < b ? b : a; }
static inline const int &Mn(const int &a, const int &b) { return b < a ? b : a; }
struct Hd { V1(a) V1(b) virtual void f2(); virtual unsigned f3(int); };
struct Dv0 { virtual void f0(unsigned, void *); };
struct Dev { char pad[0x30]; Dv0 *q30; };
struct Lk {
  V1(a) V1(b) virtual void f2(); V1(c) V1(d) V1(e)
  virtual void *f6(unsigned, int);
  virtual void *f7(unsigned, int);
  virtual void f8(unsigned);
  V1(g)
  virtual void f10(unsigned, int, int, int);
};
struct W {
  char FUN_0075c9f0();
  void FUN_0075cab0(int, int);
  void FUN_0075cad0();
  void FUN_0075cb50(int, int, int);
};
extern unsigned char *DAT_00b4c6d0;
extern int *DAT_00b4c6d8;
extern int *DAT_00b4c6d4;
extern unsigned short *DAT_00b4c6b8;
extern char *DAT_00b4c6b0;
extern int DAT_00b4c6b4, DAT_00b4c6f4, DAT_00b4c700, DAT_00b4c744, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c758, DAT_00b4c8b4;
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct TV {
  char pad[0xa2];
  int m98, m9c;
  void FUN_007545c0(Dev *dev, W *w, int a3, int a4, int a5, int a6);
};
#pragma code_seg(".text$007545C0")
void TV::FUN_007545c0(Dev *dev, W *w, int a3, int a4, int a5, int a6)
{
    unsigned char *fl;
    int sa;
    int lo;
    int cnt;
    if (!w->FUN_0075c9f0())
    {
        return;
    }
    DAT_00b4c8b4 = DAT_00b4c758;
    w->FUN_0075cab0(DAT_00b4c6f4, 1);
    int t = 0;
    t = DAT_00b4c750;
    int y0 = Mx(t, a3);
    int t_s1;
    t_s1 = DAT_00b4c74c;
    t = 0;
    a3 = (int)(Mn(a5, t_s1));
    m98 = m98;
    const int a_70 = Mx(t_s1, a4);
    long i = Mx(a_70, m98);
    m98 = m9c;
    const int a_989 = Mn(a6, t_s1);
    a6 = (int)(Mn(m98, a_989) - 1);
    if (a6 > i)
    {
        unsigned char * c_113 = DAT_00b4c6d0;
        fl = c_113;
        do
        {
            if (fl[i] || fl[i + 1])
            {
                int tt = DAT_00b4c6d8[i];
                tt = DAT_00b4c6d4[i];
                fl = c_113;
                {
                    int hi = Mn(tt, a3) - 1;
                    lo = Mx(y0, tt);
                    if ((hi - lo) * 2 > 0)
                    {
                        W * c_1 = *(W * volatile*)&w;
                        c_1->FUN_0075cb50(i, lo, hi);
                    }
                }
            }
            i++;
        }
        while (i < a6);
    }
    W * c_165 = w;
    c_165->FUN_0075cad0();
    Lk *lk;
    dev->q30->f0(0x9cd86f9, &lk);
    unsigned h = ((Hd *)lk)->f3(11);
    void *buf = 0;
    int off = 0;
    if (i < a6)
    {
        int row = i * 12;
        do
        {
            if (DAT_00b4c6d0[i] || DAT_00b4c6d0[i + 1])
            {
                int tt = DAT_00b4c6d8[i];
                tt = DAT_00b4c6d4[i];
                int hi = Mn(tt, a3);
                {
                    tt = Mx(y0, tt);
                    if (hi > tt)
                    {
                        int base = (DAT_00b4c744 + 1) * i;
                        sa = DAT_00b4c6b8[base + tt];
                        if (sa < (DAT_00b4c6b8[base + hi - 1]))
                        {
                            cnt = ((DAT_00b4c6b8[base + hi - 1]) - sa) * 4;
                            if (buf)
                            {
                                {
                                    a5 = (int)(off + cnt / 2);
                                    if ((unsigned)(a5 * 3) <= (unsigned)DAT_00b4c700 && (buf = lk->f7(h, cnt)) != 0)
                                    {
                                        goto copy;
                                        off = a5;
                                    }
                                }
                                lk->f8(h);
                                lk->f10(h, 0, off * 3, DAT_00b4c6b4);
                            }
                            buf = lk->f6(h, cnt);
                            off = cnt / 2;
                            if (buf)
                            {
                                copy:
                                {
                                    void * c_75 = buf;
                                    memcpy(c_75, *(char **)(DAT_00b4c6b0 + row) + sa * 128, cnt << 5);
                                }
                            }
                        }
                    }
                }
            }
            i++;
            row += 12;
        }
        while (i < a6);
    }
    if (buf)
    {
        lk->f8(h);
        lk->f10(h, 0, off * 3, DAT_00b4c6b4);
    }
    ((Hd *)lk)->f2();
}
#pragma code_seg()
