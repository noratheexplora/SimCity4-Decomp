#define D4(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define D16(x) D4(x##0) D4(x##1) D4(x##2) D4(x##3)
struct B48 { bool FUN_009457c6(unsigned id, void **out); };
struct Q48 {
    virtual void v0(); virtual void AddRef();
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0048C060")
bool Q48::QI(unsigned id, void **out)
{
    if (id != 0x452294aa) return ((B48 *)this)->FUN_009457c6(id, out);
    if (this) { void **o = out; *o = (char *)this + 8; AddRef(); return true; }
    void **o = out; *o = 0; AddRef(); return true;
}
#pragma code_seg()
