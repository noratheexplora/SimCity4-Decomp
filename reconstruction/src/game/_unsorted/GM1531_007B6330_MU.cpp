//@@block 007B6330
struct V4_7B6_007B6330 { int a, b, c, d; };
struct View7BC_007B6330 { char pad[0x144]; V4_7B6_007B6330 m144; V4_7B6_007B6330 m154; void Set(const V4_7B6_007B6330 &a, const V4_7B6_007B6330 &b); };
#pragma code_seg(".text$007B6330")
void View7BC_007B6330::Set(const V4_7B6_007B6330 &a, const V4_7B6_007B6330 &b)
{
    m144 = a;
    m154 = b;
}
#pragma code_seg()
