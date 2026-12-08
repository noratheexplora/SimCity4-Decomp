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
//@@block 0075B460
struct TNode692 { char color; TNode692* parent; TNode692* left; TNode692* right; };
struct InsRes692 { void* n; char ok; };
struct Tree692 { TNode692* head; unsigned count; void* Insert(InsRes692*, unsigned*); void Erase(TNode692*); };
struct Span692 { Span692* next; Span692* prev; int s; int e; };
struct Row692 { int row; Span692* list; };
struct RVec692 { Row692* b; Row692* e; Row692* c; int _pad_prm[7]; };
struct Ent692 { unsigned short id; char val; char pad; };
struct Ctx692 {
    void SetTexture(unsigned __int64 v);
    void SetVB(int, int, char*);
    void SetIB(int, short*);
    void Draw(int, int, int);
};
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_007599b0(Row692*, Row692*, void*);
extern int DAT_00b4c74c;
extern char* DAT_00b4c758;
extern int DAT_00b4c700;
extern short* DAT_00b4c6f4;
extern int DAT_00b4c70c;
extern int*** DAT_00b4c670[];
struct In692 { char pad[0x6c]; int m6c; };
struct View692 {
    char pad[0x24];
    In692* m20;
    void Scan(int, int*, Tree692*, unsigned*, RVec692*);
    void Draw(Ctx692* ctx, int a2);
};
#pragma code_seg(".text$0075B460")
void View692::Draw(Ctx692* ctx, int a2)
{
    Tree692 tree;
    RVec692 vec;
    unsigned key;
    int idx;
    int hm;
    long dummy;
    InsRes692 res;
    Row692* it;
    Row692* row;
    Span692* head;
    Span692* n;
    int base, s, e, a, b, c, j, cnt, off2;
    volatile int off;
    Ent692* p;
    Ent692* q;
    {
        bool v;
        int short w;
        TNode692* x;
        TNode692* l;
        unsigned *ps_count = &tree.count;
        tree.count = 0;
        tree.head = 0;
        tree.head = (TNode692*)FUN_0090cf54(0x14);
        TNode692* c_563 = *(TNode692* volatile*)&tree.head;
        *(&c_563->color) = 0;
        tree.head->parent = 0;
        TNode692* *ps_left = &tree.head->left;
        *ps_left = tree.head;
        *(&tree.head->right) = tree.head;
        hm = m20->m6c;
        vec.b = 0;
        vec.e = 0;
        vec.c = 0;
        idx = 0;
        RVec692 vec_s1;
        Scan(a2, &idx, &tree, &key, (&vec_s1));
        it = vec_s1.b;
        if (vec_s1.e != it)
        {
            do
            {
                tree.Insert(&res, &key);
                ctx->SetTexture((*DAT_00b4c670[DAT_00b4c70c][key & 0xffff0fff])[(key >> 12) & 0xf]);
                row = it;
                if (it != vec_s1.e)
                {
                    do
                    {
                        base = row->row * DAT_00b4c74c;
                        ctx->SetVB(0xb, DAT_00b4c74c * 2, DAT_00b4c758 + base * 32);
                        DAT_00b4c6f4 = DAT_00b4c6f4 + row->row * DAT_00b4c700;
                        ctx->SetIB(DAT_00b4c700, DAT_00b4c6f4);
                        head = row->list;
                        n = head->next;
                        row++;
                        if (n != head)
                        {
                            do
                            {
                                e = n->e;
                                b = e + base;
                                a = base + s;
                                s = n->s;
                                c = DAT_00b4c74c + a;
                                if (a <= b)
                                {
                                    q = (Ent692*)(hm + c * 36 + 0x16);
                                    off = a << 5;
                                    off2 = c << 5;
                                    p = (Ent692*)(hm + a * 36 + 0x16);
                                    cnt = b - a + 1;
                                    do
                                    {
                                        j = 0;
                                        do
                                        {
                                            w = p[j].id;
                                            if ((unsigned)w == key)
                                            {
                                                goto F1;
                                            }
                                            else
                                            {
                                                if (w == 0)
                                                {
                                                    break;
                                                }
                                            }
                                            j++;
                                        }
                                        while (j < 3);
                                        v = 0;
                                        B1:
                                        j = 0;
                                        DAT_00b4c758[off + 0xf] = v;
                                        do
                                        {
                                            w = q[j].id;
                                            if (key == (unsigned)w)
                                            {
                                                goto F2;
                                            }
                                            if (w != 0)
                                            {
                                                j++;
                                            }
                                            else
                                            {
                                                break;
                                            }
                                        }
                                        while (3 > j);
                                        v = 0;
                                        B2:
                                        off += 0x20;
                                        p = (Ent692*)((char*)p + 0x24);
                                        Ent692* c_85 = q;
                                        q = (Ent692*)((char*)c_85 + 0x24);
                                        off2 += 0x20;
                                        DAT_00b4c758[off2 + 0xf] = v;
                                    }
                                    while (--cnt);
                                }
                                cnt = (e - s) * 2;
                                if (cnt > 0)
                                {
                                    ctx->Draw(0, s * 6, cnt * 3);
                                }
                                n = n->next;
                            }
                            while (n != head);
                        }
                    }
                    while (row != vec_s1.e);
                }
                Scan(a2, &idx, &tree, &key, &vec_s1);
                it = vec_s1.b;
            }
            while (vec_s1.e != it);
        }
        FUN_007599b0(it, vec_s1.e, &dummy);
        if (it != 0)
        {
            FUN_0090cf63(it);
        }
        if (tree.count != 0)
        {
            x = tree.head->parent;
            while (x != 0)
            {
                tree.Erase(x->right);
                l = x->left;
                FUN_0090cf63(x);
                x = l;
            }
            tree.head->left = tree.head;
            tree.head->parent = 0;
            tree.head->right = tree.head;
            *ps_count = 0;
        }
        if (0 != tree.head)
        {
            FUN_0090cf63(tree.head);
        }
        return;
        F1:
        v = p[j].val;
        goto B1;
        F2:
        v = q[j].val;
    }
    goto B2;
}
#pragma code_seg()
