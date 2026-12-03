struct G64_0071DC50_S_0071DC50 { void H_71CD90(void *p); };
struct G64_0071DC50 { char p0[0x64]; int f64; char p1[0x70-0x68]; G64_0071DC50_S_0071DC50 s; char p2[0x818-0x70-1]; int f818; bool H_716180(int a, int b); bool F(int a); };
#pragma code_seg(".text$0071DC50")
bool G64_0071DC50::F(int a)
{
    if (H_716180(a, f818)) {
        s.H_71CD90(&f64);
        return true;
    }
    return false;
}
#pragma code_seg()
