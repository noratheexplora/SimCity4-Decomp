struct G143R_00727F90 { int x, y, w, h; };
struct G143_00727F90 {
    char pad[0x28]; void *sub;
    void Call_00726BF0(G143R_00727F90 *r);
    void F(const G143R_00727F90 *r);
};
#pragma code_seg(".text$00727F90")
void G143_00727F90::F(const G143R_00727F90 *r)
{
    if (sub) {
        G143R_00727F90 t;
        t.x = r->x / 16;
        t.y = r->y / 16;
        t.w = (r->w + 15) / 16;
        t.h = (r->h + 15) / 16;
        Call_00726BF0(&t);
    }
}
#pragma code_seg()
