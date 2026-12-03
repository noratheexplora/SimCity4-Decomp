struct G99a_Base_00604BF0 { virtual void v0(); bool Init(); };
struct G99b_00604BF0 : G99a_Base_00604BF0 { virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Check(); bool Init(); };
#pragma code_seg(".text$00604BF0")
bool G99b_00604BF0::Init()
{
    bool r = true;
    bool r_4 = r;
    if (!Check())
    {
        r_4 = G99a_Base_00604BF0::Init();
    }
    return r_4;
}
#pragma code_seg()
