//@@block 006DB9A0
void *__cdecl RZSTLAlloc_006DB9A0_006DB9A0(unsigned n);
void __cdecl RZSTLFree_006DB9A0_006DB9A0(void *p);
struct Rect_006DB9A0_006DB9A0 { int x1, z1, x2, z2; };
struct IOccBase_006DB9A0_006DB9A0 {
    virtual void s0_006DB9A0(); virtual int AddRef(); virtual int Release();
    virtual void s3_006DB9A0(); virtual void s4_006DB9A0(); virtual void s5_006DB9A0(); virtual void s6_006DB9A0(); virtual void s7_006DB9A0();
    virtual void s8_006DB9A0(); virtual void s9_006DB9A0(); virtual void s10_006DB9A0(); virtual void s11_006DB9A0();
    virtual unsigned GetFlags();                       // +0x30
};
struct IOccTraits_006DB9A0_006DB9A0 {
    virtual void t0_006DB9A0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4_006DB9A0(); virtual void t5_006DB9A0();
    virtual void Changed();                            // +0x18
    virtual void t7_006DB9A0(); virtual void t8_006DB9A0(); virtual void t9_006DB9A0(); virtual void t10_006DB9A0();
    virtual bool GetBounds(Rect_006DB9A0_006DB9A0 &r);          // +0x2c
};
struct cOcc_006DB9A0_006DB9A0 : IOccBase_006DB9A0_006DB9A0, IOccTraits_006DB9A0_006DB9A0 {
    virtual void o34_006DB9A0(); virtual void o38_006DB9A0(); virtual void o3c_006DB9A0(); virtual void o40_006DB9A0(); virtual void o44_006DB9A0();
    virtual void o48_006DB9A0(); virtual void o4c_006DB9A0(); virtual void o50_006DB9A0(); virtual void o54_006DB9A0(); virtual void o58_006DB9A0();
    virtual void o5c_006DB9A0(); virtual void o60_006DB9A0(); virtual void o64_006DB9A0(); virtual void o68_006DB9A0(); virtual void o6c_006DB9A0();
    virtual void o70_006DB9A0(); virtual void o74_006DB9A0(); virtual void o78_006DB9A0(); virtual void o7c_006DB9A0(); virtual void o80_006DB9A0();
    virtual void o84_006DB9A0(); virtual void o88_006DB9A0(); virtual void o8c_006DB9A0(); virtual void o90_006DB9A0(); virtual void o94_006DB9A0();
    virtual void o98_006DB9A0(); virtual void o9c_006DB9A0(); virtual void oa0_006DB9A0(); virtual void oa4_006DB9A0(); virtual void oa8_006DB9A0();
    virtual void oac_006DB9A0(); virtual void ob0_006DB9A0(); virtual void ob4_006DB9A0(); virtual void ob8_006DB9A0();
    virtual bool HasEdge(int dir, int kind);           // +0xbc
};
struct LNode_006DB9A0_006DB9A0 { LNode_006DB9A0_006DB9A0 *next; LNode_006DB9A0_006DB9A0 *prev; cOcc_006DB9A0_006DB9A0 *occ; };
struct ISink_006DB9A0_006DB9A0 {
    virtual void s0_006DB9A0(); virtual void s1(); virtual void s2(); virtual void s3_006DB9A0(); virtual void s4_006DB9A0();
    virtual void s5_006DB9A0(); virtual void s6_006DB9A0(); virtual void s7_006DB9A0(); virtual void s8_006DB9A0(); virtual void s9_006DB9A0();
    virtual void s10_006DB9A0(); virtual void s11_006DB9A0();
    virtual void SetValue(__int64 v);                  // +0x30
};
struct ISinks_006DB9A0_006DB9A0 {
    virtual void s00_006DB9A0(); virtual void s01_006DB9A0(); virtual void s02_006DB9A0(); virtual void s03_006DB9A0(); virtual void s04_006DB9A0();
    virtual void s05_006DB9A0(); virtual void s06_006DB9A0(); virtual void s07_006DB9A0(); virtual void s08_006DB9A0(); virtual void s09_006DB9A0();
    virtual void s10_006DB9A0(); virtual void s11_006DB9A0(); virtual void s12_006DB9A0(); virtual void s13_006DB9A0(); virtual void s14_006DB9A0();
    virtual void s15_006DB9A0(); virtual void s16_006DB9A0(); virtual void s17_006DB9A0(); virtual void s18_006DB9A0(); virtual void s19_006DB9A0();
    virtual ISink_006DB9A0_006DB9A0 *GetSink(int which);        // +0x50
};
struct Sim_006DB9A0_006DB9A0 {
    char p0[0x88];
    unsigned char *grid;         // +0x88
    int stride;                  // +0x8c
    char p90[0xa4 - 0x90];
    ISinks_006DB9A0_006DB9A0 *sinks;      // +0xa4
    char pa8[0xc4 - 0xa8];
    bool dirty;                  // +0xc4
    char pc5[0x170 - 0xc5];
    LNode_006DB9A0_006DB9A0 *list;        // +0x170
    int count;                   // +0x174
    int count178;                // +0x178
    int count17c;                // +0x17c
    char p180[0x1c0 - 0x180];
    float scale;                 // +0x1c0
    void UpdateOccupant(cOcc_006DB9A0_006DB9A0 *occ, bool add);
};
#pragma code_seg(".text$006DB9A0")
void Sim_006DB9A0_006DB9A0::UpdateOccupant(cOcc_006DB9A0_006DB9A0 *occ, bool add)
{
    Rect_006DB9A0_006DB9A0 r;
    occ->GetBounds(r);
    for (int x = r.x1; x <= r.x2; ++x)
    {
        for (int z = r.z1; z <= r.z2; ++z)
        {
            if (add)
            {
                unsigned char *cell = grid + stride * z + x;
                *cell |= 0x10;
                if (occ->HasEdge(2, 4)) *cell |= 4;
                if (occ->HasEdge(1, 4)) *cell |= 2;
                if (occ->HasEdge(0, 4)) *cell |= 1;
                if (occ->HasEdge(3, 4)) *cell |= 8;
            }
            else
            {
                grid[stride * z + x] &= 0xe0;
            }
        }
    }
    LNode_006DB9A0_006DB9A0 *end = list;
    LNode_006DB9A0_006DB9A0 *it = end->next;
    while (it != end && it->occ != occ)
        it = it->next;
    if (add)
    {
        if (it == end)
        {
            occ->AddRef();
            LNode_006DB9A0_006DB9A0 *pos = list;
            LNode_006DB9A0_006DB9A0 *n = (LNode_006DB9A0_006DB9A0 *)RZSTLAlloc_006DB9A0_006DB9A0(sizeof(LNode_006DB9A0_006DB9A0));
            cOcc_006DB9A0_006DB9A0 **v = &n->occ;
            if (v) *v = occ;
            LNode_006DB9A0_006DB9A0 *pp = pos->prev;
            n->next = pos;
            n->prev = pp;
            pp->next = n;
            pos->prev = n;
            ++count;
        }
    }
    else if (it != end)
    {
        if (occ->GetFlags() & 0x10000) --count178;
        if (occ->GetFlags() & 0x20000) --count17c;
        LNode_006DB9A0_006DB9A0 *nx = it->next;
        LNode_006DB9A0_006DB9A0 *pv = it->prev;
        pv->next = nx;
        nx->prev = pv;
        RZSTLFree_006DB9A0_006DB9A0(it);
        occ->Release();
        --count;
    }
    occ->Changed();
    float f = (float)(unsigned)count * scale + 12582912.0f;
    int n = *(int *)&f - 0x4b400000;
    sinks->GetSink(2)->SetValue(n);
    dirty = true;
}
#pragma code_seg()

