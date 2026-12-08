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
//@@block 0075B790
struct TN { unsigned char color; TN *parent; TN *left; TN *right; unsigned val; };
struct TSet { TN *head; int count; void FUN_0046f820(TN *); void FUN_0049a050(void *, unsigned *); };
struct LN { LN *next; LN *prev; int a; int b; };
struct Ent { int row; LN *list; };
struct EV { Ent *b; Ent *e; Ent *c; };
struct Slot { unsigned short id; unsigned char val; unsigned char pad; };
struct V36 { char p[0x1a]; Slot s[3]; char t[2]; };
struct O32 { char p[0xf]; unsigned char f; char q[0x10]; };
struct Ctx { void FUN_007d4070(void *, int); };
struct VB { void FUN_0075cad0(); void FUN_0075c9f0(); void FUN_0075cb50(int, int, int); };
struct Inner { char p[0x6c]; V36 *verts; };
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
void FUN_007599b0(Ent *, Ent *, void *);
extern int DAT_00b4c70c;
extern void ****DAT_00b4c670[];
extern int DAT_00b4c74c;
extern O32 *DAT_00b4c758;
struct T {
    char p[0x20]; Inner *m20;
    void FUN_0075b1d0(int, int *, TSet *, unsigned *, EV *);
    void FUN_0075b790(Ctx *ctx, VB *vb, int arg3);
};
#pragma code_seg(".text$0075B790")
void T::FUN_0075b790(Ctx *ctx, VB *vb, int arg3)
{
    TSet s;
    unsigned key;
    int state;
    char ret[8];
    int a;
    int x, y, i, j;
    Slot *p0, *p1;
    unsigned char r0, r1;
    V36 *verts;
    s.head = 0;
    s.head = (TN *)FUN_0090cf54(0x14);
    s.count = 0;
    s.head->color = 0;
    TN * *ps_parent = &s.head->parent;
    *ps_parent = 0;
    s.head->left = s.head;
    s.head->right = s.head;
    verts = m20->verts;
    TSet s_s1;
    {
        EV v;
        v.b = 0;
        v.c = 0;
        state = 0;
        v.e = 0;
        EV v_s1;
        FUN_0075b1d0(arg3, &state, &s_s1, &key, &v_s1);
        while (v_s1.e != v_s1.b)
        {
            vb->FUN_0075cad0();
            vb->FUN_0075c9f0();
            s_s1.FUN_0049a050(ret, &key);
            ctx->FUN_007d4070((*DAT_00b4c670[DAT_00b4c70c][key & 0xffff0fff])[(key >> 12) & 0xf], 0);
            for (Ent *it = v_s1.b; it != v_s1.e; it++)
            {
                int base = it->row * DAT_00b4c74c;
                LN *hd = it->list;
                for (LN *n = hd->next; n != hd; n = n->next)
                {
                    x = base + a;
                    a = n->a;
                    int b = n->b;
                    y = DAT_00b4c74c + x;
                    int last = b + base;
                    if (x <= last)
                    {
                        int o0 = x << 5;
                        p1 = verts[y].s;
                        int cnt = last - x;
                        int o1 = y << 5;
                        cnt++;
                        p0 = verts[x].s;
                        do
                        {
                            for (i = 0; i < 3; i++)
                            {
                                unsigned short id = p0[i].id;
                                if (id != key)
                                {
                                    if (id == 0)
                                    {
                                        break;
                                    }
                                }
                                else
                                {
                                    goto hit0;
                                }
                            }
                            r0 = 0;
                            back0:
                            ((char *)DAT_00b4c758)[o0 + 0xf] = r0;
                            for (j = 0; j < 3; j++)
                            {
                                unsigned short id2 = p1[j].id;
                                if (id2 == key)
                                {
                                    goto hit1;
                                }
                                if (id2 == 0)
                                {
                                    break;
                                }
                            }
                            r1 = 0;
                            back1:
                            O32 * c_105 = *(O32 * volatile*)&DAT_00b4c758;
                            ((char *)c_105)[o1 + 0xf] = r1;
                            o0 += 0x20;
                            p1 += 9;
                            o1 += 0x20;
                            p0 += 9;
                        }
                        while (--cnt);
                    }
                    if ((b - a) * 2 > 0)
                    {
                        vb->FUN_0075cb50(it->row, a, b);
                    }
                }
            }
            FUN_0075b1d0(arg3, &state, &s_s1, &key, &v_s1);
        }
        void * a_382 = &vb;
        FUN_007599b0(v_s1.b, v_s1.e, a_382);
        if (v_s1.b)
        {
            FUN_0090cf63(v_s1.b);
        }
    }
    if (s_s1.count)
    {
        TN * c_162 = s_s1.head;
        {
            TN *n = s_s1.head->parent;
            while (n != 0)
            {
                s_s1.FUN_0046f820(n->right);
                TN *nx = n->left;
                FUN_0090cf63(n);
                TN * c_104 = nx;
                n = c_104;
            }
        }
        c_162->parent = 0;
        c_162->left = c_162;
        c_162->right = c_162;
        s_s1.count = 0;
    }
    if (s_s1.head)
    {
        FUN_0090cf63(s_s1.head);
    }
    return;
    hit0:
    r0 = p0[i].val;
    goto back0;
    hit1:
    r1 = p1[j].val;
    goto back1;
}
#pragma code_seg()



