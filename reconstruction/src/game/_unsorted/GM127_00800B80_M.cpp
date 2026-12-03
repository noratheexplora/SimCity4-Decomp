struct G127_S2_00800B80 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Release(int f); };
struct G127_O_00800B80 {
    virtual bool Init(int a, void **out);
    G127_S2_00800B80 sec;
    char pad[0x50 - 8];
    bool flag;
    G127_O_00800B80 *Ctor_00800b20();
};
void *__cdecl GlobalHeapAlloc_005e55e0(int n);
struct G127_F_00800B80 {
    bool CreateInstance(unsigned id, int a, void **out, int b, int c);
};
#pragma code_seg(".text$00800B80")
bool G127_F_00800B80::CreateInstance(unsigned id, int a, void **out, int b, int c)
{
    if (id == 0x7ab50e44) {
        void *m = GlobalHeapAlloc_005e55e0(0x54);
        G127_O_00800B80 *o = m ? ((G127_O_00800B80 *)m)->Ctor_00800b20() : 0;
        o->flag = b != 0;
        if (o->Init(a, out)) return true;
        o->sec.Release(1);
    }
    *out = 0;
    return false;
}
#pragma code_seg()
