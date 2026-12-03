struct V121_006C3E10 { int x, y, z; };
struct O121_006C3E10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Id(); virtual void Pos(V121_006C3E10 *v); };
struct T121_006C3E10 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void Act(int kind, int x, int z); };
struct C121_006C3E10 : T121_006C3E10 {
    void F(O121_006C3E10 *o);
};
#pragma code_seg(".text$006C3E10")
void C121_006C3E10::F(O121_006C3E10 *o)
{
    V121_006C3E10 v;
    o->Pos(&v);
    unsigned id = o->Id();
    int kind;
    if (id == 0x278128a0)
        kind = 1;
    else
        kind = (id != 0xa823821e) + 3;
    Act(kind, v.x, v.z);
}
#pragma code_seg()
