//@@block 0049DFB0
struct Lk49_0049DFB0 { virtual void v0_0049DFB0(); virtual void Lock(); virtual void Unlock(); };
#define V8_0049DFB0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct C49_0049DFB0 {
    virtual void v0_0049DFB0(); virtual void v1_0049DFB0(); virtual void v2_0049DFB0(); virtual void v3();
    virtual void Shutdown();
    virtual void v5_0049DFB0(); virtual void v6_0049DFB0(); virtual void v7_0049DFB0();
    V8_0049DFB0(a) V8_0049DFB0(b) V8_0049DFB0(c) V8_0049DFB0(d) V8_0049DFB0(e)
    virtual void x0();
    virtual void Destroy(int);
    char pad[0x10 - 4]; unsigned ref; Lk49_0049DFB0 lock;
    unsigned Release();
};
#pragma code_seg(".text$0049DFB0")
unsigned C49_0049DFB0::Release()
{
    lock.Lock();
    if (ref > 1)
    {
        unsigned r = --ref;
        lock.Unlock();
        return r;
    }
    lock.Unlock();
    Shutdown();
    Destroy(1);
    return 0;
}
#pragma code_seg()


