extern char VT_a86364_72B180[];
struct Rect_72B180 { int x0, y0, x1, y1; };
struct BitMap_72B180 {
    void *vt;
    unsigned w, h;
    int pad;
    unsigned **rows;
    BitMap_72B180(int w, int h, const bool &fill);
    void Free();
    __forceinline ~BitMap_72B180() { vt = VT_a86364_72B180; Free(); }
    bool Get(unsigned x, unsigned y) const { if (x < w && y < h) return (rows[x][y >> 5] & (1 << (y & 0x1f))) != 0; return false; }
    void Set(unsigned x, unsigned y) { rows[x][y >> 5] |= 1 << (y & 0x1f); }
};
struct Region_72B180 : Rect_72B180 {
    BitMap_72B180 m;
    Region_72B180(const Rect_72B180 &r, const bool &fill) : Rect_72B180(r), m(r.x1 - r.x0 + 1, r.y1 - r.y0 + 1, fill) {}
    bool Get(int x, int y) const { return m.Get(x - x0, y - y0); }
    void Set(int x, int y) { m.Set(x - x0, y - y0); }
};
struct RectIter_72B180 {
    char state;
    int x, y;
    int x0, y0, x1, y1;
    __forceinline RectIter_72B180(const Rect_72B180 &r)
    {
        x0 = r.x0; y0 = r.y0; x1 = r.x1; y1 = r.y1;
        if (x1 < x0) x1 = x0;
        if (y1 < y0) y1 = y0;
        x = r.x0; y = r.y0;
        state = 0;
        if (x < x0 || y < y0 || x > x1 || y > y1)
            state = 2;
    }
    bool Next()
    {
        if (state == 2)
            return false;
        if (state == 0)
            state = 1;
        else if (++x > x1)
        {
            x = x0;
            if (++y > y1)
            {
                state = 2;
                return false;
            }
        }
        return true;
    }
};
struct Occ_72B180 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30();
    virtual int GetState();     // 0x7c
    virtual void Update();      // 0x80
    virtual int GetStage();     // 0x84
};
struct Grid_72B180 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual Occ_72B180 *At(int, int, bool); };
struct Sink_72B180 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42();
    virtual void Notify(Occ_72B180 *);   // 0xac
    virtual void a44(); virtual void a45();
    virtual bool IsForced();             // 0xb8
};
struct Painter_72B180 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10();
    virtual void Paint(Region_72B180 *, int, int, int, int, int, int, int, int, int);   // 0x2c
};
struct Cls844d {
    void *vt;
    Grid_72B180 grid;
    char p08[0x38];
    Painter_72B180 *m40;
    char p44[0xc];
    Sink_72B180 *m50;
    void F(Region_72B180 *r);
};
#pragma code_seg(".text$0072B180")
void Cls844d::F(Region_72B180 *r)
{
    bool changed = false;
    RectIter_72B180 it(*r);
    Region_72B180 dirty(*r, false);
    bool forced = m50->IsForced();
    while (it.Next())
    {
        if (!r->Get(it.x, it.y))
            continue;
        Occ_72B180 *o = grid.At(it.x, it.y, true);
        if (o)
        {
            int s = o->GetState();
            o->Update();
            if (o->GetState() != s && (forced || o->GetStage() < 2))
                m50->Notify(o);
        }
        else if (!grid.At(it.x, it.y, false))
        {
            dirty.Set(it.x, it.y);
            changed = true;
        }
    }
    if (changed)
        m40->Paint(&dirty, 0, 1, 1, 0, 1, 0, 0, 0, 0);
}
#pragma code_seg()
// submitted: e1-b; model claude-opus-5-5
// fixes-bug: old draft had wrong control flow (fac called twice / forced flag misused, state check after advance)
// improves: 0072B180
