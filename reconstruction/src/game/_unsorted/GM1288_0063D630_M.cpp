//@@block 0063D630
#include <string>
struct g88RZS : public std::string {
    g88RZS(const char *s) : std::string(s), rc(0) {}
    virtual ~g88RZS() {}
    unsigned rc;
};
struct Tg { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int s13(g88RZS *, void *, int); };
void __cdecl CB_0063D530();
#pragma code_seg(".text$0063D630")
void F_0063D630(Tg *t, int p2)
{
    g88RZS s("AllowedOverrides");
    t->s13(&s, (void *)CB_0063D530, p2);
}
#pragma code_seg()




