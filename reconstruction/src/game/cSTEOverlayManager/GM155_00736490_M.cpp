struct G155D_00736490 { int a, b, c, d, e, f, g, h, i; };
struct G155E_00736490 { int pad; G155D_00736490 d; char pad2[0x30 - 4 - 0x24]; };
struct G155_00736490 {
    char pad[0xac];
    G155E_00736490 *ents;
    void DecalInfo(int id, G155D_00736490 *out);
};
#pragma code_seg(".text$00736490")
void G155_00736490::DecalInfo(int id, G155D_00736490 *out)
{
    if (id != -1 && (id & 0x80000000)) {
        G155D_00736490 *s = &ents[id & 0x7fffffff].d;
        out->a = s->a; out->b = s->b; out->c = s->c; out->d = s->d; out->e = s->e;
        out->f = s->f; out->g = s->g; out->h = s->h; out->i = s->i;
    }
}
#pragma code_seg()
