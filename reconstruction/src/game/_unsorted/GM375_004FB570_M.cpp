struct Tw_004FB570 { float cur, a, b, c; float Calc(); };
struct Z_004FB570 { char pad[0x1a0]; Tw_004FB570 t; void F(float x, float y); };
#pragma code_seg(".text$004FB570")
void Z_004FB570::F(float x, float y)
{
    Tw_004FB570 *p = &t;
    if (x != p->a) { p->cur = p->Calc(); p->a = x; p->b = y; p->c = 0.0f; }
}
#pragma code_seg()

