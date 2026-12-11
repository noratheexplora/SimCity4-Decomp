// flags: eh
// @place 009EDFC0 ??1X_009EDFC0@@UAE@XZ
struct Own_009EDFC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Del(int); bool owned; };
struct FB_009EDFC0 {
    virtual ~FB_009EDFC0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    int r1, r2;
};
struct X_009EDFC0 : FB_009EDFC0 {
    Own_009EDFC0 *p;
    ~X_009EDFC0();
    void a2();
};
X_009EDFC0::~X_009EDFC0()
{
    if (p && p->owned) p->Del(1);
}
// submitted: c2-a; model opus
