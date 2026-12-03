template<int N> struct Idx_G567_00567C90 {};
template<int N> struct Fill_G567_00567C90 : Fill_G567_00567C90<N-1> { virtual void f(Idx_G567_00567C90<N>); };
template<> struct Fill_G567_00567C90<0> { virtual void f(Idx_G567_00567C90<0>); };
struct V_G567_00567C90 { float x, y, z; };
extern float DAT_00b22a80_00567C90;

struct T_G567_00567C90 : Fill_G567_00567C90<7> { virtual void Set(V_G567_00567C90 *v); };
struct C_G567_00567C90 : Fill_G567_00567C90<4> { virtual int Use(V_G567_00567C90 *v); };
struct B_G567_00567C90 : Fill_G567_00567C90<0x84/4 - 1> { virtual C_G567_00567C90 *Get(); };
extern B_G567_00567C90 *DAT_00b43cec_00567C90;
#pragma code_seg(".text$00567C90")
int __stdcall G131_00567C90_00567C90(T_G567_00567C90 *t)
{
    if (t)
    {
        V_G567_00567C90 v;
        v.x = DAT_00b22a80_00567C90; v.y = DAT_00b22a80_00567C90; v.z = DAT_00b22a80_00567C90;
        t->Set(&v);
        return DAT_00b43cec_00567C90->Get()->Use(&v);
    }
    return 0;

}
#pragma code_seg()
