struct Fmt {
    int a, b, c, d;
    void Convert(const Fmt& src, const Fmt& dst);
};
struct cIStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void GetFormat(Fmt* out);
};
class cMpegBase {
public:
    virtual void v0();
    int m4;
    cIStream* m8;
    int mc, m10;
    Fmt m14;
    char pad[0x3e - 0x24];
    bool m3e;
    void SetFormat(const Fmt& f);
};
// @place 00A64440 ?SetFormat@cMpegBase@@QAEXABUFmt@@@Z
void cMpegBase::SetFormat(const Fmt& f)
{
    Fmt cur;
    m14 = f;
    m8->GetFormat(&cur);
    m14.Convert(f, cur);
    m3e = true;
}
// submitted: m1-a; model opus
