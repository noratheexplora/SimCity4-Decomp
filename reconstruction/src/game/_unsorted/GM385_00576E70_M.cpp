#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##a) D2(n##b)
struct Msg_00576E70 {
    D4(ma)
    virtual unsigned Type();
    D4(mb)
    virtual void *S9();
    virtual void *S10();
    D2(mc) D1(md)
    virtual int S14();
    D4(me)
    virtual int S19();
};
struct Rl_00576E70 { D2(ra) D1(rb) virtual void S3(); };
struct A576_00576E70 { int f0, f4, f8; bool F(Msg_00576E70 *m); };
#pragma code_seg(".text$00576E70")
bool A576_00576E70::F(Msg_00576E70 *m)
{
    switch (m->Type()) {
    case 0x2a7b582d:
        if (m->S9() == (void *)((char *)this - 0xc))
            ((Rl_00576E70 *)((char *)this - 4))->S3();
        break;
    case 0x2a7b582e:
        if (m->S10() == (void *)((char *)this - 0xc)) {
            f4 = m->S14();
            f8 = m->S19();
            return true;
        }
        break;
    }
    return true;
}
#pragma code_seg()

