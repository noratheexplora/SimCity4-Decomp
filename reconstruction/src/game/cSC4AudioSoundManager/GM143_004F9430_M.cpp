struct G143Msg_004F9430 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual unsigned GetType();
};
struct G143P_004F9430 {
    bool A_004F7E90(int x);
    bool B_004F7F00(G143Msg_004F9430 *m);
    bool C_004F7E20();
    bool D_004F9250();
};
struct G143_004F9430 {
    char pad[0xc];
    bool F(G143Msg_004F9430 *m);
};
#pragma code_seg(".text$004F9430")
bool G143_004F9430::F(G143Msg_004F9430 *m)
{
    switch (m->GetType()) {
    case 0x28e9397b:
        return true;
    case 0x28e9397c:
    case 0x26d31ec2:
        return ((G143P_004F9430 *)((char *)this - 0xc))->A_004F7E90(0);
    case 0x4348b111:
        return ((G143P_004F9430 *)((char *)this - 0xc))->B_004F7F00(m);
    case 0x4a7fb7e9:
    case 0x8a4a69c7:
    case 0xaa7fb7e0:
        return ((G143P_004F9430 *)((char *)this - 0xc))->C_004F7E20();
    case 0xc53d10aa:
        return ((G143P_004F9430 *)((char *)this - 0xc))->D_004F9250();
    }
    return false;
}
#pragma code_seg()
