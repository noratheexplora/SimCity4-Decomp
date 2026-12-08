// NM 0047FA00: Tag47 user ctor removes the tag byte store (24->19 lines); remains: original keeps t.b in esi across the assign call (loaded before the &s!=this test) and reuses it in the inline dtor; ours reloads. const t, real std::string = same
//@@block 0047FA00
struct Tag47 { Tag47() {} };
void __cdecl Del47_0090cf63(void *);
struct Str47 {
    char *b, *e, *c;
    void assign_00408a70(char *, char *, const Tag47 &);
    __forceinline Str47 &operator=(const Str47 &s) { char *bb = s.b; if (&s != this) assign_00408a70(bb, s.e, Tag47()); return *this; }
};
struct R47 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6();
    virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void Set(int);
    Str47 s; int x;
    R47(const char *);
    __forceinline ~R47() { if (s.b) Del47_0090cf63(s.b); }
};
struct T47 { int pad; Str47 s; int x; T47(const char *); __forceinline ~T47() { if (s.b) Del47_0090cf63(s.b); } };
struct I47 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
  virtual void q7(); virtual bool Has(int); virtual void q9(); virtual void q10(); virtual void q11(); virtual int Get(int); };
struct C47 { void GetPropName(int id, R47 *out, I47 *src); };
#pragma code_seg(".text$0047FA00")
void C47::GetPropName(int id, R47 *out, I47 *src)
{
    if (src->Has(id))
    {
        out->Set(src->Get(id));
        return;
    }
    T47 t("<Prop>");
    out->s = t.s;
}
#pragma code_seg()







