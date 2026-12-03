struct T_G447_00447EE0 { void M_0089058F(); }; // 0x89058F
struct A_G447_00447EE0 { char pad[0x84]; int cnt; char pad2[0x8d-0x88]; bool flag; char pad3[0x98-0x8e]; T_G447_00447EE0 t; int F(bool on); };
#pragma code_seg(".text$00447EE0")
int A_G447_00447EE0::F(bool on)
{
    if (on)
    {
        if (flag && cnt <= 0)
            t.M_0089058F();
        return ++cnt;
    }
    return --cnt;
}
#pragma code_seg()
