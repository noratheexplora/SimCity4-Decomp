// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 00738160
struct OV73 { char p[0x2c]; int idx; };
struct E73 { int f0; unsigned flags; char p[0x1c - 8]; float m[16]; char p2[0xb4 - 0x5c]; };
extern const float g_one_a81228;
struct OM73 { char p[0x15]; char busy; char p2[0x98 - 0x16]; E73* ents; char p3[0xac - 0x9c]; OV73* ovs; void Redisplay(int idx); void SetHeightMapParams(int idx, float a, float b); };
#pragma code_seg(".text$00738160")
void OM73::SetHeightMapParams(int idx, float a, float b)
{
    if (idx != -1)
    {
        if (idx <= -1)
        {
            idx = ovs[idx & 0x7fffffff].idx;
        }
        float r = g_one_a81228 / a;
        float nr = -r;
        b = r * b + g_one_a81228;
        ents[idx].flags |= 0x20;
        float* m = ents[idx].m;
        m[1] = 0.0f;
        m[0] = r;
        m[2] = 0.0f;
        m[3] = 0.0f;
        m[4] = 0.0f;
        m[6] = 0.0f;
        m[8] = r;
        m[5] = nr;
        m[7] = 0.0f;
        m[9] = 0.0f;
        m[10] = 1.0f;
        m[11] = 0.0f;
        *(int*)&m[13] = *(int*)&b;
        m[12] = 0.0f;
        m[14] = 0.0f;
        m[15] = 1.0f;
        if (!busy)
        {
            Redisplay(idx);
        }
    }
}
#pragma code_seg()
