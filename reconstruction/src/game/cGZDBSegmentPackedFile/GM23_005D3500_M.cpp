struct GM23P { virtual void q0(); virtual void q1(); bool B8(); };
struct GM23T { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6(); virtual bool V1c(); char p[0x20-4]; int st; char p2[0x29-0x24]; bool fl; bool F(); };
struct GM23C : GM23P, GM23T { };
#pragma code_seg(".text$005D3500")
bool GM23T::F()
{
    bool r = true;
    if (st == 2 && !fl) r = V1c();
    ((GM23C*)((char*)this - 8))->B8();
    return r;
}
#pragma code_seg()
