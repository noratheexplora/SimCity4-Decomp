struct V4_00800F60 { int a, b, c, d; };
struct Mb79_00800F60 { char pad[0x24]; int f24, f28, f2c, f30; Mb79_00800F60 *C(const V4_00800F60 *v); };
#pragma code_seg(".text$00800F60")
Mb79_00800F60 *Mb79_00800F60::C(const V4_00800F60 *v)
{
    f24 = v->a; f28 = v->b; f2c = v->c; f30 = v->d;
    return this;
}
#pragma code_seg()
