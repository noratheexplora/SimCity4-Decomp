//@@block 0048EB50
#define RNDM_0048EB50(e, stmt) { float rx = (e); float rt = (rx - 0.5f) + 12582912.0f; int ri = *(int *)&rt - 0x4b400000; if (rx == (float)(ri + 1)) ri = ri + 1; stmt }
struct Ob48_0048EB50 { char d[0x22]; Ob48_0048EB50(); ~Ob48_0048EB50(); bool Get(unsigned *a, unsigned *b); };
struct M48_0048EB50 { char pad[0x78]; int r[5]; void F(); };
#pragma code_seg(".text$0048EB50")
void M48_0048EB50::F()
{
    Ob48_0048EB50 o;
    struct { unsigned a, b; } m;
    m.a = 0;
    m.b = 0;
    if (o.Get(&m.a, &m.b))
    {
        float f = (float)m.a;
        RNDM_0048EB50(f * 0.5f, r[0] = ri; if (ri < 8) r[0] = 8;)
        RNDM_0048EB50(f * 0.25f, r[1] = ri; if (ri < 8) r[1] = 8;)
        RNDM_0048EB50(f * 0.125f, r[2] = ri; if (ri < 6) r[2] = 6;)
        RNDM_0048EB50(f * 0.0625f, r[3] = ri; if (ri < 6) r[3] = 6;)
        RNDM_0048EB50(f * 0.03125f, r[4] = ri; if (ri < 6) r[4] = 6;)
    }
}
#pragma code_seg()

