#define D(n) virtual void v##n();
struct G124B_00493340 { D(0)D(1)D(2)D(3) virtual bool M10(int x); };
struct G124O_00493340 {
    virtual void a0(); virtual void AddRef(); virtual void Release();
    D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)
    virtual void M2C();
};
struct G124A_00493340 {
    D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)D(11)D(12)D(13)D(14)D(15)D(16)D(17)D(18)
    virtual G124O_00493340 *Get();
};
struct G124_00493340 {
    char pad[0x50]; char flag; char pad1[0x60 - 0x51]; G124B_00493340 *b;
    void F492440(G124A_00493340 *a, int x, int z);
    bool Do(G124A_00493340 *a, int x);
};
#pragma code_seg(".text$00493340")
bool G124_00493340::Do(G124A_00493340 *a, int x)
{
    if (!flag) {
        if (b->M10(x))
            F492440(a, x, 0);
    }
    G124O_00493340 *o = a->Get();
    if (o) {
        o->AddRef();
        o->M2C();
        o->Release();
    }
    return true;
}
#pragma code_seg()
