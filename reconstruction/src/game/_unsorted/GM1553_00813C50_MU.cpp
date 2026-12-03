//@@block 00813C50
#include <string>
struct __declspec(novtable) Iv373f_00813C50 { virtual void f0_00813C50() = 0; };
struct RZ373f_00813C50 : public Iv373f_00813C50, public std::string { void f0_00813C50(); unsigned rc; };
inline void Slash373f_00813C50(RZ373f_00813C50 &r)
{
    if (r.size())
    {
        char c = r[r.size() - 1];
        if (c != 92 && c != 47)
            r.push_back(92);
    }
}
struct T373f_00813C50 {
    char pad[0x1c];
    RZ373f_00813C50 s;
    void F(RZ373f_00813C50 *o);
};
#pragma code_seg(".text$00813C50")
void T373f_00813C50::F(RZ373f_00813C50 *o)
{
    s.std::string::operator=(*o);
    Slash373f_00813C50(s);
}
#pragma code_seg()


