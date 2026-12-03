struct G153Msg_0075FA70 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual unsigned Type();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual int G24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int G38();
};
struct G153P_0075FA70 {
    void F0075e720();
    void F0075e550(int a);
    void F0075f9e0(int a);
};
struct G153_0075FA70 {
    char pad[4];
    char f4;
    bool DoMessage(G153Msg_0075FA70 *m);
};
#pragma code_seg(".text$0075FA70")
bool G153_0075FA70::DoMessage(G153Msg_0075FA70 *m)
{
    if (f4) {
        switch (m->Type()) {
        case 0x26d31ec2:
            ((G153P_0075FA70 *)((char *)this - 0xc))->F0075e720();
            break;
        case 0x69e65264:
            ((G153P_0075FA70 *)((char *)this - 0xc))->F0075e550(m->G24());
            break;
        case 0x86ad10ee:
            ((G153P_0075FA70 *)((char *)this - 0xc))->F0075f9e0(m->G38());
            break;
        }
    }
    return true;
}
#pragma code_seg()
