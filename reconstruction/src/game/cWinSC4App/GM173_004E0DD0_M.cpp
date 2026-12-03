struct G173_S_004E0DD0 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void Fn();
};
struct G173_C_004E0DD0 {
    char pad[0xc];
    G173_S_004E0DD0 sub;
    G173_C_004E0DD0 *Ctor_007f0a70();
};
struct G173_T_004E0DD0 {
    virtual void v0();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual void Set(G173_S_004E0DD0 *s);
    char pad[0xec - 4];
    G173_S_004E0DD0 *ref;
    G173_C_004E0DD0 *obj;
    bool Do();
    void Fn0099c9df(G173_S_004E0DD0 *s);
};
void *__cdecl GlobalHeapAlloc_005e55e0(int n);
#pragma code_seg(".text$004E0DD0")
bool G173_T_004E0DD0::Do()
{
    if (ref == 0) {
    void *m = GlobalHeapAlloc_005e55e0(0x448);
    G173_C_004E0DD0 *c = m ? ((G173_C_004E0DD0 *)m)->Ctor_007f0a70() : 0;
    obj = c;
    G173_S_004E0DD0 *n = c ? &c->sub : 0;
    G173_S_004E0DD0 *o = ref;
    if (n != o) {
        if (n) n->AddRef();
        ref = n;
        if (o) o->Release();
    }
    Set(ref);
    ref->Fn();
    Fn0099c9df(ref);
    return true;
    }
    return false;
}
#pragma code_seg()
