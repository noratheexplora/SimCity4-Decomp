//@@block 007564F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vtx17 { float x, y, z; unsigned c; int pad[4]; };
struct Row17 { Vtx17* v; int a, b; };
struct Lt17 { V16 V1 V1 V1 virtual void Get(const float*, const float*, unsigned char*, unsigned char*, unsigned char*); };
extern Lt17* g_lt17;
extern Row17* g_rows17;
#pragma code_seg(".text$007564F0")
void __stdcall FUN_007564f0(int idx, int start, int end)
{
    Lt17* L = g_lt17;
    float zs;
    if (L)
    {
        float nrm[3];
        nrm[0] = 0.0f;
        nrm[1] = 1.0f;
        nrm[2] = 0.0f;
        {
            Row17* row = &g_rows17[idx];
            if (start < end)
            {
                int off = start << 7;
                int cnt = end - start;
                do
                {
                    Vtx17* v = (Vtx17*)((char*)row->v + off);
                    float c[3];
                    zs = v[2].z + v[0].z;
                    c[1] = (v[2].y + v[0].y) * 0.5;
                    c[0] = (v[0].x + v[2].x) * 0.5f;
                    c[2] = zs * 0.5f;
                    unsigned char col[4];
                    col[3] = 0xff;
                    L->Get(c, nrm, &col[2], &col[1], &col[0]);
                    v[0].c = *(unsigned*)col;
                    v[1].c = *(unsigned*)col;
                    v[2].c = *(unsigned*)col;
                    off += 0x80;
                    Vtx17* c_568 = v;
                    c_568[3].c = *(unsigned*)col;
                }
                while (--cnt);
            }
        }
    }
}
#pragma code_seg()




