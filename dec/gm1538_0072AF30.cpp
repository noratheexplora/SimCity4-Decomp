// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
    virtual int slot10(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int, int, int, int, int);   // +0x1c
    virtual int slot8(int, int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int slot10(int, int, int);   // +0x28
    virtual int slot11(int, int, int);   // +0x2c
    virtual int slot12(int, int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int GetLastAccess();   // +0x40
    virtual int slot17(int, int, int, int);   // +0x44
    virtual int slot18(int, int, int);   // +0x48
    virtual int slot19(int, int, int);   // +0x4c
    virtual int slot20(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect(int, int, int, int, int, int);   // +0x54
    virtual int slot22(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23(int, int, int, int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25(int, int, int, int);   // +0x64
    virtual int slot26(int, int, int, int);   // +0x68
    virtual int GetResGroup();   // +0x6c
};
struct cISC4ZoneDeveloper_VT {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
};
// ---- end generated types ----
//@@block 0072AF30
void* __cdecl ABI_005e55e0(int);
void __cdecl ABI_005e5620(void*);
struct CellMap {
    void* vt;
    int rows;
    unsigned cols;
    int pad;
    unsigned** data;
    CellMap* Init(int a, int b, const bool* fill);
};
struct Sub {
    int l, t, r, b;
    CellMap map;
    __forceinline Sub* Ctor(int L, int T, int R, int B) {
        bool fill;
        l = L; t = T; r = R; b = B;
        fill = 1;
        map.Init(R - L + 1, B - T + 1, &fill);
        return this;
    }
};
#pragma code_seg(".text$0072AF30")
void __stdcall FUN_0072af30(Sub** pm)
{
    unsigned mask;
    Sub* m = *pm;
    int rows = m->map.rows;
    int cols = m->map.cols;
    int maxR = 0x80000000;
    int maxC = 0x80000000;
    int r = 0;
    int minR = 0x7fffffff;
    int minC = 0x7fffffff;
    char empty = 1;
    int dl;
    if (rows <= 0)
    {
        goto zero;
    }
    do
    {
        if (cols > 0)
        {
            int c = 0;
            unsigned* row = m->map.data[r];
            do
            {
                if (row[(unsigned)c >> 5] & (1 << (c & 31)))
                {
                    if (r < minR)
                    {
                        minR = r;
                    }
                    if (r > maxR)
                    {
                        maxR = r;
                    }
                    if (c < minC)
                    {
                        minC = c;
                    }
                    if (c > maxC)
                    {
                        maxC = c;
                    }
                    empty = 0;
                }
                cols = m->map.cols;
                c++;
            }
            while (c < cols);
        }
        rows = m->map.rows;
        r++;
    }
    while (r < rows);
    if (empty)
    {
        zero:
        minR = 0;
        minC = 0;
        maxC = 0;
        maxR = 0;
    }
    else
    {
        if (minR > 0 || minC > 0)
        {
            goto grow;
        }
    }
    if (maxR >= rows - 1 && maxC >= cols - 1)
    {
        return;
    }
    grow:
    {
        int L = minR + m->l;
        int T = m->t + minC;
        int R = m->l + maxR;
        int B = m->t + maxC;
        void* p = ABI_005e55e0(0x24);
        {
            Sub* n;
            if (p)
            {
                Sub* c_45 = *(Sub* volatile*)&n;
                n = ((Sub*)p)->Ctor(L, T, R, B);
            }
            else
            {
                n = 0;
            }
            Sub* old = *pm;
            int nrows = n->map.rows;
            long dt = n->t - old->t;
            {
                int ncols = n->map.cols;
                int rr = 0;
                if (nrows >= 1)
                {
                    dl = n->l - old->l;
                    int off = dl * 4;
                    do
                    {
                        int c = 0;
                        if (ncols > 0)
                        {
                            do
                            {
                                unsigned* orow = *(unsigned**)((char*)(*pm)->map.data + off);
                                unsigned tt = dt + c;
                                mask = 1u << (tt & 31);
                                unsigned word = orow[tt >> 5];
                                {
                                    unsigned* volatile pw = &n->map.data[rr][(unsigned)c >> 5];
                                    if (word & mask)
                                    {
                                        *pw |= 1u << (c & 31);
                                    }
                                    else
                                    {
                                        *pw &= ~(1u << (c & 31));
                                    }
                                }
                                c++;
                            }
                            while (c < ncols);
                        }
                        rr++;
                        off += 4;
                    }
                    while (rr < nrows);
                }
            }
            Sub** c_296 = *(Sub** volatile*)&pm;
            old = *c_296;
            if (old)
            {
                old->map.vt = (void*)0xa86364;
                if (old->map.data)
                {
                    unsigned i = 0;
                    while (i < (unsigned)old->map.rows)
                    {
                        ABI_005e5620(old->map.data[i]);
                        i++;
                    }
                    ABI_005e5620(old->map.data);
                }
                ABI_005e5620(old);
            }
            *pm = n;
        }
    }
}
#pragma code_seg()




