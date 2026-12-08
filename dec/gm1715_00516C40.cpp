//@@block 00516C40
extern const float DAT_00b227cc;
struct V516 {
    float x, y, z;
    inline V516() : x(DAT_00b227cc), y(DAT_00b227cc), z(DAT_00b227cc) {}
    inline V516(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    V516(const V516& o) : x(o.x), y(o.y), z(o.z) {}
    V516& operator=(const V516& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline V516 operator-(const V516& a, const V516& b) { return V516(a.x - b.x, a.y - b.y, a.z - b.z); }
inline V516 operator+(const V516& a, const V516& b) { return V516(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V516 operator*(const V516& a, float s) { return V516(a.x * s, a.y * s, a.z * s); }
struct Rnd516 { Rnd516(int); int s[6]; };
struct Rect516 { int l, t, r, b; };
struct P516 { float x, y, z; };
struct Occ516 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void GetPosition(V516*);
};
#define P4_(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Lot516 {
    P4_(a) P4_(b) P4_(c) virtual void d0(); virtual void d1();
    virtual void GetBoundingRect(Rect516*);
    P4_(e) P4_(f)
    virtual int GetFacing();
};
struct LotMgr516 {
    P4_(a) P4_(b) P4_(c) virtual void d0(); virtual void d1();
    virtual Lot516* GetOccupantLot(Occ516*);
};
struct City516 {
    P4_(a) P4_(b) P4_(c) P4_(d) P4_(e) P4_(f) P4_(g) P4_(h) virtual void i0();
    virtual LotMgr516* GetLotManager();
};
extern City516* DAT_00b43cec;
struct AC516 {
    int pad[3];
    Occ516* m0c;
    int m10;
    V516 m14;
    void GetLotFacingPoint(V516* out) const;
};
#pragma code_seg(".text$00516C40")
void AC516::GetLotFacingPoint(V516* out) const
{
    Lot516 *lot;
    Rnd516 rnd(-1);
    V516 a;
    {
        V516 b;
        if (m0c)
        {
            LotMgr516* lm = DAT_00b43cec->GetLotManager();
            if (lm && m0c && (lot = lm->GetOccupantLot(m0c)))
            {
                {
                    Rect516 rc;
                    lot->GetBoundingRect(&rc);
                    P516 c0, c1;
                    c0.x = (float)(rc.l << 4);
                    c0.z = (float)(rc.t << 4);
                    c1.x = (float)((rc.r + 1) << 4);
                    c1.z = (float)((rc.b + 1) << 4);
                    switch (lot->GetFacing())
                    {
                        case 0:
                        {
                            a.x = c0.x;
                            a.y = 0.0f;
                            b.y = 0.0f;
                            a.z = (c0.z - 1.0f);
                            b.x = c1.x;
                            b.z = (c0.z - 1.0f);
                            break;
                        }
                        case 1:
                        {
                            float x = c1.x + 1.0f;
                            a.x = x;
                            b.x = x;
                            a.y = 0.0f;
                            a.z = c0.z;
                            b.y = 0.0f;
                            b.z = c1.z;
                            break;
                        }
                        case 2:
                        {
                            a.x = c1.x;
                            a.z = c1.z + 1.0f;
                            b.x = c0.x;
                            a.y = 0.0f;
                            b.y = 0.0f;
                            b.z = c1.z + 1.0f;
                            break;
                        }
                        case 3:
                        {
                            float x = c0.x - 1.0f;
                            a.x = x;
                            a.y = 0.0f;
                            b.x = x;
                            a.z = c1.z;
                            b.y = 0.0f;
                            b.z = c0.z;
                            break;
                        }
                    }
                }
                *out = a + (b - a) * 0.5f;
                return;
            }
            m0c->GetPosition(out);
        }
        else
        {
            out->x = m14.x;
            out->y = m14.y;
            out->z = m14.z;
        }
    }
}
#pragma code_seg()
