extern float DAT_00b21af0;
struct G222V_004F8F00 { float x, y, z; G222V_004F8F00() {} G222V_004F8F00(float a, float b, float c) { x = a; y = b; z = c; } };
struct G222O_004F8F00 { virtual void p0(); virtual void AddRef(); virtual void Rel();
    char pad[0x8]; G222V_004F8F00 a; char pad2[0x24 - 0x18]; G222V_004F8F00 b; };
struct G222Sp_004F8F00 { G222O_004F8F00 *p; G222Sp_004F8F00() : p(0) {} ~G222Sp_004F8F00() { if (p) p->Rel(); } };
struct G222X_004F8F00 { char pad[0x64]; G222Sp_004F8F00 f64; };
G222X_004F8F00 *FUN_004ecd60_222();
struct G222_004F8F00 { void F8920(G222V_004F8F00 *d, G222V_004F8F00 *a); void F(); };
#pragma code_seg(".text$004F8F00")
void G222_004F8F00::F()
{
    G222V_004F8F00 a(DAT_00b21af0, DAT_00b21af0, DAT_00b21af0);
    G222V_004F8F00 b(DAT_00b21af0, DAT_00b21af0, DAT_00b21af0);
    G222X_004F8F00 *x = FUN_004ecd60_222();
    G222O_004F8F00 *o = (x ? x->f64 : G222Sp_004F8F00()).p;
    float bx, by;
    if (0 != o)
    {
        bx = o->b.x;
        b.z = o->b.z;
        a.x = o->a.x;
        by = o->b.y;
        a.y = o->a.y;
        a.z = o->a.z;
    }
    else
    {
        bx = b.x;
        by = b.y;
    }
    G222V_004F8F00 d;
    d.x = bx - a.x;
    d.y = by - a.y;
    d.z = b.z - a.z;
    F8920(&d, &a);
}
#pragma code_seg()
