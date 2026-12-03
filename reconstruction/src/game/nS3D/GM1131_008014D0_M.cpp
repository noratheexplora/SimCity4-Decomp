//@@block 008014D0
struct V3 { float x, y, z; };
struct Prim { int start, count; };
struct PV { int pad; Prim *b; Prim *e; };
struct MB {
    char *m0; int m4; PV *m8; int pad[3]; float nx, ny, nz;
    MB &FUN_00801380(const V3 &);
    void FUN_00801200(int);
};
#pragma code_seg(".text$008014D0")
void __cdecl FUN_008014d0(MB *b, V3 *v)
{
    b->FUN_00801200(6);
    b->nx = 0;
    b->ny = 0;
    b->nz = -1.0f;
    b->FUN_00801380(v[2]).FUN_00801380(v[3]).FUN_00801380(v[1]).FUN_00801380(v[0]);
    b->nx = 0;
    b->ny = 0;
    b->nz = 1.0f;
    b->FUN_00801380(v[4]).FUN_00801380(v[5]).FUN_00801380(v[7]).FUN_00801380(v[6]);
    b->nx = 0;
    b->ny = -1.0f;
    b->nz = 0;
    b->FUN_00801380(v[0]).FUN_00801380(v[1]).FUN_00801380(v[5]).FUN_00801380(v[4]);
    b->nx = 1.0f;
    b->ny = 0;
    b->nz = 0;
    b->FUN_00801380(v[1]).FUN_00801380(v[3]).FUN_00801380(v[7]).FUN_00801380(v[5]);
    b->nx = 0;
    b->ny = 1.0f;
    b->nz = 0;
    b->FUN_00801380(v[3]).FUN_00801380(v[2]).FUN_00801380(v[6]).FUN_00801380(v[7]);
    b->nx = -1.0f;
    b->ny = 0;
    b->nz = 0;
    b->FUN_00801380(v[2]).FUN_00801380(v[0]).FUN_00801380(v[4]).FUN_00801380(v[6]);
    Prim **pv = &b->m8->b;
    if (pv[0] != pv[1])
    {
        Prim *l = (*(PV * volatile *)&b->m8)->e;
        l[-1].count = *(unsigned short *)(b->m0 + 6) - l[-1].start;
    }
}
#pragma code_seg()






