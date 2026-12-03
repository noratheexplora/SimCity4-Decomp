//@@block 00819650
#include <string>
struct __declspec(novtable) Iv373f_00819650_00819650 { virtual void f0_00819650_00819650() = 0; };
struct RZ373f_00819650_00819650 : public Iv373f_00819650_00819650, public std::string { void f0_00819650_00819650(); unsigned rc; };
inline void Slash373f_00819650_00819650(RZ373f_00819650_00819650 &r)
{
    if (r.size())
    {
        char c = r[r.size() - 1];
        if (c != 92 && c != 47)
            r.push_back(92);
    }
}
struct T373f_00819650_00819650 {
    char pad[0x40];
    RZ373f_00819650_00819650 s;
    void F(RZ373f_00819650_00819650 *o);
};
#pragma code_seg(".text$00819650")
void T373f_00819650_00819650::F(RZ373f_00819650_00819650 *o)
{
    s.std::string::operator=(*o);
    Slash373f_00819650_00819650(s);
}
#pragma code_seg()



