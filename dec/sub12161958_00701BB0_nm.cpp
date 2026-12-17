#include <vector>
struct F1_Terr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned W(); virtual unsigned H();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33();
    virtual char IsWater(unsigned, unsigned);
};
extern F1_Terr* DAT_00b43cf4;
struct F1_Sim;
struct F1_Vec : std::vector<unsigned char> { void Resize(unsigned, const unsigned char&); };
struct F1_Ctx { union { struct { F1_Sim* s; char d; }; double al; }; };

struct F1_Sim {
    char pad0[0x65]; char m65; char m66; char pad67;
    F1_Vec buf; unsigned w; unsigned h;
    void FUN_00701bb0();
};
int FUN_007010a0(...);
short FUN_007017a0(...);
int FUN_007017d0(...);
long FUN_005e3ac0(unsigned, unsigned, int, int, int, unsigned, unsigned, void*, int, void*, void*, void*, void*);
#pragma code_seg(".text$00701BB0")
void F1_Sim::FUN_00701bb0()
{
    F1_Terr* t = DAT_00b43cf4;
    if (t == 0)
        return;
    w = t->W();
    h = t->H();
    buf.Resize(w * h, 0);
    unsigned char prev;
    unsigned x, z;
    for (z = 0; z < h; z++)
    {
        for (x = 0; x < w; x++)
        {
            if (t->IsWater(x, z))
                buf[w * z + x] = 0x80;
            else
                buf[w * z + x] = 0;
        }
    }
    unsigned char pb = 0xff;
    m66 = 0;
    F1_Ctx ctx;
    ctx.s = this;
    ctx.d = 1;
    for (x = 0; x < w; x++)
    {
        int v = buf[x];
        if ((v & 0x80) != pb)
        {
            pb = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0(x, 0, 0, 0, 0, w, h, (void*)FUN_007010a0, 0, (void*)FUN_007017a0, &ctx, (void*)FUN_007017d0, &ctx);
            }
        }
    }
    ctx.d = 8;
    prev = 0xff;
    for (x = 0; x < w; x++)
    {
        unsigned hh = h;
        unsigned last = hh - 1;
        unsigned ww = w;
        int v = buf[last * ww + x];
        if ((v & 0x80) != prev)
        {
            prev = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0(x, last, 0, 0, 0, ww, hh, (void*)FUN_007010a0, 0, (void*)FUN_007017a0, &ctx, (void*)FUN_007017d0, &ctx);
            }
        }
    }
    pb = 0xff;
    ctx.d = 2;
    for (z = 0; z < h; z++)
    {
        unsigned ww = w;
        int v = buf[ww * z];
        if ((v & 0x80) != pb)
        {
            pb = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0(0, z, 0, 0, 0, ww, h, (void*)FUN_007010a0, 0, (void*)FUN_007017a0, &ctx, (void*)FUN_007017d0, &ctx);
            }
        }
    }
    ctx.d = 4;
    prev = 0xff;
    for (z = 0; z < h; z++)
    {
        unsigned ww = w;
        int v = buf[(z + 1) * ww - 1];
        if ((v & 0x80) != prev)
        {
            prev = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0(ww - 1, z, 0, 0, 0, ww, h, (void*)FUN_007010a0, 0, (void*)FUN_007017a0, &ctx, (void*)FUN_007017d0, &ctx);
            }
        }
    }
    m65 = 0;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
// improves: 00701BB0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00701BB0
