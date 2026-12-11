// flags: eh
// @place 009EDF30 ??1X_009EDF30@@UAE@XZ
struct Own_009EDF30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Del(int); bool owned; };
struct FB_009EDF30 {
    virtual ~FB_009EDF30();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    int r1, r2;
};
struct X_009EDF30 : FB_009EDF30 {
    Own_009EDF30 *p;
    ~X_009EDF30();
    void a2();
};
X_009EDF30::~X_009EDF30()
{
    if (p && p->owned) p->Del(1);
}
// submitted: c2-a; model opus
