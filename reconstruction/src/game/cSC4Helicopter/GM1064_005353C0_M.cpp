//@@block 005353C0
struct A_535 { char pad[0xd4]; float md4; };
struct B_535 { int a, b; float m8; };
struct Heli_535 { char pad[0x44]; float m44; char p48[0x254 - 0x48]; A_535* m254; B_535* m258; void Hover(float a, float b); };
#pragma code_seg(".text$005353C0")
void Heli_535::Hover(float a, float b)
{
    float tmp = m254->md4 * 0.3f;
    B_535* o = m258;
    float cur = o->m8;
    b = b * 100.0f;
    float lo = -b;
    float d = ((a - (0.5f * tmp + m44)) * 0.1f - tmp) * 0.5f + cur - cur;
    if (d < lo) d = lo;
    else if (d > b) d = b;
    d = d + cur;
    if (d < -150.0f) o->m8 = -150.0f;
    else if (d > 100.0f) o->m8 = 100.0f;
    else o->m8 = d;
}
#pragma code_seg()



