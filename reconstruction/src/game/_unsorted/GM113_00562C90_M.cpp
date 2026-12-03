struct G113O_00562C90 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual unsigned Type(); };
struct G113S_00562C90 { bool Inc(G113O_00562C90 *o); };
#pragma code_seg(".text$00562C90")
bool G113S_00562C90::Inc(G113O_00562C90 *o)
{
    bool r = false;
    if (o->Type() == 0xc7cc75f1 || o->Type() == 0x496e5783 || o->Type() == 0x480e6151 || o->Type() == 0x897f7ec2)
        r = true;
    return r;
}
#pragma code_seg()
