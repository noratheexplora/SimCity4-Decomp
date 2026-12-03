#define RNDM(e, stmt) { float rx = (e); float rt = (rx - 0.5f) + 12582912.0f; int ri = *(int *)&rt - 0x4b400000; if (rx == (float)(ri + 1)) ri = ri + 1; stmt }
#define RNDP(e, stmt) { float rx = (e); float rt = (rx + 0.5f) + 12582912.0f; int ri = *(int *)&rt - 0x4b400000; if (rx == (float)(ri - 1)) ri = ri - 1; stmt }
extern float g_b0d7a4;
struct B75_0075D7E0 { char pad[0x90]; float f90; char p1[4]; float f98; float f9c; char p2[4]; float fa4; };
struct A75_0075D7E0 { char pad[0x24]; B75_0075D7E0 *b; };
struct S75_0075D7E0 { char pad[0x20]; int w, h; void F(A75_0075D7E0 *a, int *o); };
#pragma code_seg(".text$0075D7E0")
void S75_0075D7E0::F(A75_0075D7E0 *a, int *o)
{
    B75_0075D7E0 *b = a->b;
    RNDM(g_b0d7a4 * b->f90, o[0] = ri; if (ri < 0) o[0] = 0;)
    RNDM(g_b0d7a4 * b->f98, o[1] = ri; if (ri < 0) o[1] = 0;)
    RNDP(g_b0d7a4 * b->f9c, o[2] = ri; if (ri > w) o[2] = w;)
    RNDP(g_b0d7a4 * b->fa4, o[3] = ri; if (ri > h) o[3] = h;)
}
#pragma code_seg()

