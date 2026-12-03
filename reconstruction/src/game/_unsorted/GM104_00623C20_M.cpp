struct G104R_00623C20 { unsigned x0, z0, x1, z1; };
struct G104N_00623C20 { char pad[0x240]; unsigned w, h; void F(unsigned x, unsigned z, G104R_00623C20 *r, unsigned d); };
#pragma code_seg(".text$00623C20")
void G104N_00623C20::F(unsigned x, unsigned z, G104R_00623C20 *r, unsigned d)
{
    if (x > d) r->x0 = x - d; else r->x0 = 0;
    r->x1 = x + d;
    if (r->x1 >= w) r->x1 = w - 1;
    if (z > d) r->z0 = z - d; else r->z0 = 0;
    r->z1 = z + d;
    if (r->z1 >= h) r->z1 = h - 1;
}
#pragma code_seg()
