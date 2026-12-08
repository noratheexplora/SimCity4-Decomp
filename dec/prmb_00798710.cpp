#define GM499_P(n) virtual void p##n();

struct Gm499Rect {
    int l, t, r, b;
    void Move(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; }
    void Set(const Gm499Rect& o) { l = o.l; t = o.t; r = o.r; b = o.b; }
};

struct Gm499Fmt {
    int a, b;
    Gm499Fmt(int x, int y) : a(x), b(y) {}
    Gm499Fmt(const Gm499Fmt& o) : a(o.a), b(o.b) {}
};

struct Gm499Img {
    GM499_P(00) GM499_P(04)
    virtual void Release();                 // 08
    virtual void Init(int w, int h, Gm499Fmt f); // 0c
    GM499_P(10) GM499_P(14)
    virtual bool Lock(int f);               // 18
    virtual void Unlock(int f);             // 1c
    GM499_P(20)
    virtual unsigned W();                   // 24
    virtual unsigned H();                   // 28
    GM499_P(2c)
    virtual const Gm499Rect* Bounds();      // 30
    GM499_P(34) GM499_P(38) GM499_P(3c) GM499_P(40) GM499_P(44)
    virtual void Clear(int a, int b);       // 48
    GM499_P(4c) GM499_P(50) GM499_P(54) GM499_P(58) GM499_P(5c) GM499_P(60)
    GM499_P(64) GM499_P(68) GM499_P(6c) GM499_P(70)
    virtual void Blit(Gm499Img* s, const Gm499Rect* a, const Gm499Rect* b, int f); // 74
    virtual int Color(int a, int b, int c); // 78
};

struct Gm499Str {
    GM499_P(00) GM499_P(04) GM499_P(08) GM499_P(0c) GM499_P(10)
    virtual const char* Data();             // 14
    GM499_P(18)
    virtual unsigned Size();                // 1c
};

struct Gm499Mgr {
    GM499_P(00) GM499_P(04) GM499_P(08)
    virtual void Create(Gm499Img** out);    // 0c
};

struct Gm499Font {
    GM499_P(00) GM499_P(04) GM499_P(08) GM499_P(0c) GM499_P(10) GM499_P(14)
    GM499_P(18) GM499_P(1c) GM499_P(20) GM499_P(24) GM499_P(28) GM499_P(2c)
    GM499_P(30) GM499_P(34) GM499_P(38) GM499_P(3c) GM499_P(40) GM499_P(44)
    GM499_P(48) GM499_P(4c) GM499_P(50) GM499_P(54) GM499_P(58) GM499_P(5c)
    GM499_P(60) GM499_P(64) GM499_P(68) GM499_P(6c) GM499_P(70) GM499_P(74)
    GM499_P(78) GM499_P(7c) GM499_P(80) GM499_P(84) GM499_P(88) GM499_P(8c)
    GM499_P(90) GM499_P(94) GM499_P(98) GM499_P(9c) GM499_P(a0) GM499_P(a4)
    GM499_P(a8) GM499_P(ac) GM499_P(b0)
    virtual bool Measure(const char* s, unsigned n, Gm499Rect* r, int a, int b, int w); // b4
    GM499_P(b8) GM499_P(bc) GM499_P(c0) GM499_P(c4) GM499_P(c8) GM499_P(cc)
    virtual void Draw(Gm499Img* d, Gm499Rect* r, const char* s, unsigned n, int a, int col, int f, int b, int c); // d0
    GM499_P(d4) GM499_P(d8)
    virtual bool Begin(Gm499Img* d);        // dc
    virtual void End(Gm499Img* d);          // e0
};

struct Gm499Dev {
    GM499_P(00) GM499_P(04) GM499_P(08) GM499_P(0c) GM499_P(10) GM499_P(14)
    GM499_P(18) GM499_P(1c) GM499_P(20) GM499_P(24) GM499_P(28) GM499_P(2c)
    GM499_P(30) GM499_P(34) GM499_P(38) GM499_P(3c) GM499_P(40) GM499_P(44)
    GM499_P(48) GM499_P(4c) GM499_P(50) GM499_P(54) GM499_P(58) GM499_P(5c)
    GM499_P(60) GM499_P(64) GM499_P(68) GM499_P(6c) GM499_P(70) GM499_P(74)
    GM499_P(78) GM499_P(7c) GM499_P(80) GM499_P(84) GM499_P(88) GM499_P(8c)
    GM499_P(90) GM499_P(94)
    virtual void Put(Gm499Img* i, const Gm499Rect* s, const Gm499Rect* d); // 98
    virtual void PutEx(Gm499Img* i, const Gm499Rect* s, const Gm499Rect* d, int a, int b); // 9c
};

struct Gm499Parent {
    GM499_P(00) GM499_P(04) GM499_P(08) GM499_P(0c) GM499_P(10) GM499_P(14)
    GM499_P(18) GM499_P(1c) GM499_P(20) GM499_P(24) GM499_P(28) GM499_P(2c)
    GM499_P(30) GM499_P(34) GM499_P(38) GM499_P(3c) GM499_P(40) GM499_P(44)
    GM499_P(48) GM499_P(4c) GM499_P(50) GM499_P(54) GM499_P(58) GM499_P(5c)
    GM499_P(60) GM499_P(64) GM499_P(68) GM499_P(6c) GM499_P(70) GM499_P(74)
    GM499_P(78) GM499_P(7c) GM499_P(80) GM499_P(84) GM499_P(88) GM499_P(8c)
    GM499_P(90) GM499_P(94) GM499_P(98) GM499_P(9c) GM499_P(a0) GM499_P(a4)
    GM499_P(a8) GM499_P(ac) GM499_P(b0) GM499_P(b4) GM499_P(b8) GM499_P(bc)
    GM499_P(c0) GM499_P(c4)
    virtual const int* Origin();            // c8
};

struct Gm499Win {
    GM499_P(00) GM499_P(04) GM499_P(08) GM499_P(0c) GM499_P(10) GM499_P(14)
    GM499_P(18) GM499_P(1c) GM499_P(20) GM499_P(24) GM499_P(28)
    virtual Gm499Parent* Parent();          // 2c
    char pad04[0x66];
    Gm499Dev* m_6c;
    char pad70[0x68];
    int m_d8, m_dc, m_e0, m_e4, m_e8, m_ec;
    char s0[0x14];
    char s1[0x14];
    int m_118, m_11c, m_120, m_124;
    int m_128;
    Gm499Img* m_12c;
    Gm499Img* m_130;
    Gm499Font* m_134;
    Gm499Font* m_138;
    Gm499Img* m_13c;
    Gm499Img* m_140;
    Gm499Img* m_144;
    int m_148, m_14c;
    int m_150, m_154, m_158, m_15c;
    unsigned char m_160;
    Gm499Rect m_164;
    Gm499Rect m_174;
    Gm499Rect m_184;
    Gm499Rect m_194;
    int m_1a4;
    int m_1a8;
    float m_1ac;
    bool Layout();
};

Gm499Mgr* Gm499GetMgr();
void Gm499Stretch(Gm499Img* d, Gm499Img* s, const Gm499Rect* a, const Gm499Rect* b, int c, int e, int f);

#define s0p ((Gm499Str*)s0)
#define s1p ((Gm499Str*)s1)
#pragma code_seg(".text$00798710")
bool Gm499Win::Layout()
{
    int X = 0x10;
    int Y = 0x10;
    int tw = 0;
    int th = 0;
    int toRight;
    int toBottom;
    Gm499Mgr* mgr = Gm499GetMgr();
    Gm499Rect rA, rB, r30, r40, rC;
    if (m_12c)
    {
        X = m_12c->W() / 5;
        Y = m_12c->H() / 5;
    }
    if (m_130)
    {
        tw = m_130->W() + 4;
        th = m_130->H();
    }
    if (m_128 & 1)
    {
        int w = m_148 * -2 - m_dc + m_e4;
        rA.l = 0;
        rA.t = 0;
        rA.r = 0;
        rA.b = 0;
        rB.l = 0;
        rB.t = 0;
        rB.r = 0;
        rB.b = 0;
        m_150 = 0;
        m_154 = 0;
        if (s0p->Size() > 0)
        {
            if (m_134->Measure(s0p->Data(), s0p->Size(), &rA, 0, 0xfa, w))
            {
                m_150 = rA.r - rA.l + 4;
                m_154 = rA.b - rA.t;
            }
        }
        m_1a8 = m_154 + m_14c + 3;
        if (s1p->Size() > 0)
        {
            Gm499Font* fo = m_138;
            if (fo->Measure(s1p->Data(), s1p->Size(), &rB, 0, 0xfa, w))
            {
                int d = rB.r - rB.l;
                if (m_150 < d)
                {
                    m_150 = d;
                }
                if (m_154 > 0)
                {
                    m_154 += 4;
                }
                m_154 += rB.b - rB.t;
            }
        }
        if (m_13c)
        {
            unsigned w3 = m_13c->W() * m_1a4;
            unsigned h3 = m_13c->H() >> 1;
            if ((unsigned)m_150 < w3)
            {
                m_150 = w3;
            }
            m_154 += h3 + 8;
            unsigned x3 = (unsigned)(m_150 - w3) >> 1;
            m_194.l = x3;
            m_194.r = x3 + w3;
            int y3 = rA.b - rA.t + 4;
            m_194.t = y3;
            m_194.b = y3 + h3;
        }
        else
        {
            m_194.l = 0;
            m_194.t = 0;
            m_194.r = 0;
            m_194.b = 0;
        }
        m_158 = m_150 + m_148 * 2 + tw;
        m_15c = m_154 < th ? th + m_14c * 2 : m_154 + m_14c * 2;
        m_154 += 2;
        if (*(&m_140) == 0 || (int)(*(&m_140))->W() != m_158 || (int)(*(&m_140))->H() != m_15c)
        {
            if (mgr)
            {
                Gm499Img* o = *(&m_140);
                if (o)
                {
                    *(&m_140) = 0;
                    o->Release();
                }
                mgr->Create((&m_140));
            }
            Gm499Img* o2 = *(&m_140);
            if (o2)
            {
                o2->Init(m_150, m_154, Gm499Fmt(1, 0));
            }
        }
        if (*(&m_140))
        {
            if ((*(&m_140))->Lock(0x8010) && m_12c)
            {
                int a = m_1a8 - (m_15c - m_154) / 2;
                int b = m_154 - a;
                if (a > 0)
                {
                    r30.r = m_150;
                    r30.l = 0;
                    r30.t = 0;
                    r40.r = X + X;
                    r30.b = a;
                    r40.b = Y + Y;
                    r40.l = X;
                    r40.t = Y;
                    Gm499Stretch(*(&m_140), m_12c, &r40, &r30, 0, 0, 0);
                }
                if (b > 0)
                {
                    r40.r = m_150;
                    r30.t = Y + Y;
                    r40.t = m_154 - b;
                    r40.b = m_154;
                    r30.b = Y * 3;
                    r30.r = X + X;
                    r40.l = 0;
                    r30.l = X;
                    Gm499Stretch(*(&m_140), m_12c, &r30, &r40, 0, 0, 0);
                }
            }
            if (m_134->Begin(*(&m_140)))
            {
                int col = (*(&m_140))->Color(0, 0, 0);
                if (s0p->Size() > 0)
                {
                    rA.Move(-rA.l, -rA.t);
                    Gm499Img* im = *(&m_140);
                    Gm499Font* fo = m_134;
                    fo->Draw(im, &rA, s0p->Data(), s0p->Size(), 0, col, 0x8000000, 0, 0);
                }
                if (s1p->Size() > 0)
                {
                    rB.Move(-rB.l, -rB.t);
                    if (s0p->Size() > 0)
                    {
                        int d = rA.b - rA.t + 4;
                        rB.t += d;
                        rB.b += d;
                    }
                    if (m_13c)
                    {
                        int d = m_194.b - m_194.t + 4;
                        rB.t += d;
                        rB.b += d;
                    }
                    Gm499Img* im = m_140;
                    Gm499Font* fo = m_138;
                    fo->Draw(im, &rB, s1p->Data(), s1p->Size(), 0, col, 0x8000000, 0, 0);
                }
                m_134->End(m_140);
            }
        }
        m_128 |= 6;
    }
    {
        int f = m_128;
        if (f & 2)
        {
            int ax = m_e8;
            int toTop = m_ec - m_dc;
            int be = m_e4;
            toBottom = be - m_ec;
            int toLeft = ax - m_d8;
            int re = m_e0;
            toRight = re - ax;
            int side;
            if (toLeft < X && toTop > X && toBottom > X)
            {
                side = 2;
            }
            else
            {
                if (toRight < X && toTop > X && toBottom > X)
                {
                    side = 0;
                }
                else
                {
                    if (toTop > m_15c - m_11c)
                    {
                        side = 1;
                    }
                    else
                    {
                        if (toBottom > m_124 + m_15c)
                        {
                            side = 3;
                        }
                        else
                        {
                            if (toLeft > m_158 - m_118)
                            {
                                side = 0;
                            }
                            else
                            {
                                side = (toRight > m_120 + m_158) + 1;
                            }
                        }
                    }
                }
            }
            if (m_160 != side)
            {
                unsigned char c_46 = m_160;
                m_160 = (unsigned char)side;
                m_128 = f | 4;
            }
            int x1, y1, y2;
            switch (m_160)
            {
                case 1:
                {
                    {
                        int k = X * 3;
                        if (m_158 < k)
                        {
                            m_158 = k;
                        }
                        if (m_15c < k / 2)
                        {
                            m_15c = k / 2;
                        }
                    }
                    toLeft = X / 2;
                    int w = m_158;
                    f = re - w;
                    int c = ax - w / 2;
                    if (c < m_d8)
                    {
                        re = m_d8;
                    }
                    else
                    {
                        re = f;
                        if (c <= f)
                        {
                            re = c;
                        }
                    }
                    w += re;
                    m_174.l = re;
                    m_174.t = m_11c - m_15c + m_ec;
                    f = m_174.t + m_15c;
                    m_174.b = f;
                    m_174.r = w;
                    {
                        Gm499Rect* volatile q = &m_164;
                        q->Set(m_174);
                    }
                    m_164.b += (Y * 3) / 2;
                    int t2 = toLeft + X;
                    w -= t2;
                    t2 += re;
                    if (ax >= t2)
                    {
                        if (ax > w)
                        {
                            ax = w;
                        }
                        x1 = ax - toLeft;
                        rA.r = x1 + X;
                        y1 = Y / 2 - Y + f;
                        y2 = y1 + Y * 2;
                    }
                    else
                    {
                        ax = t2;
                        x1 = ax - toLeft;
                        rA.r = x1 + X;
                        y1 = Y / 2 - Y + f;
                        y2 = y1 + Y * 2;
                    }
                    break;
                }
                case 3:
                {
                    int k = X * 3;
                    if (m_158 < k)
                    {
                        m_158 = k;
                    }
                    if (m_15c < k / 2)
                    {
                        m_15c = k / 2;
                    }
                    toLeft = X / 2;
                    int w = m_158;
                    f = re - w;
                    int c = ax - w / 2;
                    if (c < m_d8)
                    {
                        re = m_d8;
                    }
                    else
                    {
                        re = f;
                        if (c <= f)
                        {
                            re = c;
                        }
                    }
                    w += re;
                    m_174.l = re;
                    f = m_ec + m_124;
                    m_174.t = f;
                    m_174.b = m_15c + f;
                    m_174.r = w;
                    {
                        Gm499Rect* q = &m_164;
                        q->Set(m_174);
                    }
                    m_164.t += (Y * -3) / 2;
                    int t2 = toLeft + X;
                    w -= t2;
                    t2 += re;
                    if (ax >= t2)
                    {
                        if (ax > w)
                        {
                            ax = w;
                        }
                    }
                    else
                    {
                        ax = t2;
                    }
                    x1 = ax - toLeft;
                    rA.r = x1 + X;
                    y2 = Y / 2 + f;
                    y1 = y2 - Y * 2;
                    break;
                }
                case 0:
                {
                    if (m_15c < X * 2)
                    {
                        m_15c = X * 2;
                    }
                    ax += m_118 - m_158;
                    m_174.l = ax;
                    ax += m_158;
                    f = be - m_15c;
                    m_174.r = ax;
                    if ((m_ec - m_15c / 2) < m_dc)
                    {
                        re = m_dc;
                    }
                    else
                    {
                        re = f;
                        if ((m_ec - m_15c / 2) <= f)
                        {
                            re = (m_ec - m_15c / 2);
                        }
                    }
                    int h = m_15c + re;
                    m_174.t = re;
                    m_174.b = h;
                    {
                        Gm499Rect* q = &m_164;
                        q->Set(m_174);
                    }
                    m_164.r += (X * 3) / 2;
                    re = re + Y;
                    h -= Y;
                    if (m_ec < re)
                    {
                        h = re;
                    }
                    else
                    {
                        if (m_ec <= h)
                        {
                            h = m_ec;
                        }
                    }
                    int hx = X / 2;
                    y1 = h - hx;
                    x1 = ax - X + hx;
                    rA.r = x1 + X * 2;
                    y2 = y1 + Y;
                    break;
                }
                case 2:
                {
                    if (m_15c < X * 2)
                    {
                        m_15c = X * 2;
                    }
                    ax += m_120;
                    f = ax;
                    m_174.l = ax;
                    ax = be - m_15c;
                    m_174.r = m_158 + f;
                    int c = m_ec - m_15c / 2;
                    if (c < m_dc)
                    {
                        re = m_dc;
                    }
                    else
                    {
                        re = ax;
                        if (c <= ax)
                        {
                            re = c;
                        }
                    }
                    int h = m_15c + re;
                    m_174.t = re;
                    m_174.b = h;
                    Gm499Rect* q = &m_164;
                    q->Set(m_174);
                    q->l += (X * -3) / 2;
                    re = re + Y;
                    h -= Y;
                    if (m_ec >= re)
                    {
                        if (m_ec <= h)
                        {
                            h = m_ec;
                        }
                    }
                    else
                    {
                        h = re;
                    }
                    int hx = X / 2;
                    y1 = h - hx;
                    f += hx;
                    rA.r = f;
                    x1 = f - X * 2;
                    y2 = y1 + Y;
                    break;
                }
                default:
                x1 = rA.l;
                y1 = rA.t;
                y2 = rA.b;
                break;
            }
            if (m_184.l != x1 || m_184.t != y1 || m_184.r != rA.r || m_184.b != y2)
            {
                m_184.l = x1;
                m_184.t = y1;
                m_184.r = rA.r;
                m_184.b = y2;
                m_128 |= 4;
            }
        }
    }
    if (m_128 & 4)
    {
        {
            const Gm499Rect* q = &m_174;
            rB.Set(*q);
        }
        {
            const Gm499Rect* q = &m_184;
            rA.Set(*q);
        }
        rB.Move(-m_164.l, -m_164.t);
        Gm499Img** p = &m_144;
        rA.Move(-m_164.l, -m_164.t);
        if (*p == 0 || m_164.r - m_164.l != (int)(*p)->W() || m_164.b - m_164.t != (int)(*p)->H())
        {
            if (mgr)
            {
                Gm499Img* o = *p;
                if (o)
                {
                    *p = 0;
                    o->Release();
                }
                mgr->Create(p);
            }
            Gm499Img* o2 = *p;
            if (o2)
            {
                o2->Init(m_164.r - m_164.l, m_164.b - m_164.t, Gm499Fmt(1, 0));
            }
        }
        if (*p && (*p)->Lock(0x8010))
        {
            unsigned topH = m_1a8 - Y;
            unsigned botH = rB.b - rB.t - m_1a8 - Y;
            (*p)->Clear(0, 0);
            if (m_12c)
            {
                if (topH > 0)
                {
                    r40.l = rB.l;
                    r40.t = rB.t + Y;
                    r40.r = rB.l + X;
                    int h14 = rB.t + topH + Y;
                    r40.b = h14;
                    r30.b = Y + Y;
                    r30.l = 0;
                    r30.t = Y;
                    r30.r = X;
                    Gm499Img* a_77 = *p;
                    Gm499Stretch(a_77, m_12c, &r30, &r40, 0, 0, 0);
                    int m50 = rB.r - X;
                    r40.l = m50;
                    r40.t = rB.t + Y;
                    r40.b = h14;
                    r40.r = rB.r;
                    r30.b = Y + Y;
                    r30.l = X * 3;
                    r30.r = X * 4;
                    r30.t = Y;
                    Gm499Stretch(*p, m_12c, &r30, &r40, 0, 0, 0);
                    r40.l = rB.l + X;
                    r40.t = rB.t + Y;
                    r40.r = m50;
                    r30.b = Y + Y;
                    r40.b = h14;
                    r30.l = X;
                    r30.t = Y;
                    Gm499Rect* c_43 = *(Gm499Rect* volatile*)&r30.r;
                    r30.r = X + X;
                    Gm499Stretch(*p, m_12c, &r30, &r40, 0, 0, 0);
                }
                if (botH > 0)
                {
                    int l14 = rB.b - botH - Y;
                    r40.t = l14;
                    r40.r = rB.l + X;
                    int l64 = rB.b - Y;
                    r40.b = l64;
                    r40.l = rB.l;
                    r30.t = Y + Y;
                    r30.b = Y * 3;
                    r30.l = 0;
                    r30.r = X;
                    Gm499Stretch(*p, m_12c, &r30, &r40, 0, 0, 0);
                    int m50 = rB.r - X;
                    r40.l = m50;
                    r40.b = l64;
                    r30.t = Y + Y;
                    r40.r = rB.r;
                    r30.b = Y * 3;
                    r40.t = l14;
                    r30.l = X * 3;
                    r30.r = X * 4;
                    Gm499Stretch(*p, m_12c, &r30, &r40, 0, 0, 0);
                    r40.l = rB.l + X;
                    r40.r = m50;
                    r40.t = l14;
                    r30.t = Y + Y;
                    r40.b = l64;
                    r30.l = X;
                    r30.r = X + X;
                    r30.b = Y * 3;
                    Gm499Stretch(*p, m_12c, &r30, &r40, 0, 0, 0);
                }
                r40.l = rB.l;
                r40.r = rB.l + X;
                r40.b = rB.t + Y;
                r30.l = 0;
                r30.t = 0;
                r40.t = rB.t;
                r30.r = X;
                r30.b = Y;
                int m50 = rB.r - X;
                r40.l = m50;
                (*p)->Blit(m_12c, &r30, &r40, 0);
                r40.t = rB.t;
                r40.b = rB.t + Y;
                r30.l = X * 3;
                int x4 = X * 4;
                r30.r = x4;
                r40.r = rB.r;
                r30.t = 0;
                r30.b = Y;
                (*p)->Blit(m_12c, &r30, &r40, 0);
                int m64 = rB.b - Y;
                r40.t = m64;
                r40.r = rB.l + X;
                r30.t = Y * 3;
                int y4 = Y * 4;
                r30.b = y4;
                r40.b = rB.b;
                r40.l = rB.l;
                r30.l = 0;
                r30.r = X;
                (*p)->Blit(m_12c, &r30, &r40, 0);
                r40.l = m50;
                r40.t = m64;
                r40.b = rB.b;
                r30.l = X * 3;
                r30.t = Y * 3;
                r30.b = y4;
                r40.r = rB.r;
                r30.r = x4;
                Gm499Img* c_86 = m_12c;
                (*p)->Blit(c_86, &r30, &r40, 0);
                r40.l = rB.l + X;
                r40.t = rB.t;
                r40.b = rB.t + Y;
                int x2 = X + X;
                r30.r = x2;
                r40.r = m50;
                r30.l = X;
                r30.t = 0;
                r30.b = Y;
                Gm499Stretch(*p, c_86, &r30, &r40, 0, 0, 0);
                r40.l = rB.l + X;
                r40.r = m50;
                r40.t = m64;
                r40.b = rB.b;
                r30.t = Y * 3;
                r30.r = x2;
                r30.b = y4;
                r30.l = X;
                Gm499Stretch(*p, c_86, &r30, &r40, 0, 0, 0);
                switch (m_160)
                {
                    case 1:
                    r40.t = Y + Y;
                    r40.b = y4;
                    r40.l = x4;
                    r40.r = X * 5;
                    (*p)->Blit(c_86, &r40, &rA, 0);
                    break;
                    case 3:
                    r30.l = x4;
                    r30.b = Y + Y;
                    r30.r = X * 5;
                    r30.t = 0;
                    (*p)->Blit(c_86, &r30, &rA, 0);
                    break;
                    case 0:
                    {
                        Gm499Rect r94;
                        r94.t = y4;
                        r94.b = Y * 5;
                        r94.l = x2;
                        r94.r = x4;
                        (*p)->Blit(c_86, &r94, &rA, 0);
                        break;
                    }
                    case 2:
                    {
                        Gm499Rect r84;
                        r84.t = y4;
                        r84.b = Y * 5;
                        r84.l = 0;
                        r84.r = x2;
                        (*p)->Blit(c_86, &r84, &rA, 0);
                        break;
                    }
                }
            }
            rC.l = rB.l + m_148 + tw;
            rC.r = m_150 + rC.l;
            int ch = m_174.b - m_174.t;
            Gm499Img* ti = m_140;
            rC.t = (ch - m_154) / 2 + rB.t;
            rC.b = rC.t + m_154;
            if (m_140)
            {
                Gm499Img* d = *p;
                d->Blit(ti, ti->Bounds(), &rC, 0);
            }
            (*p)->Unlock(0x8010);
        }
    }
    m_128 = 0;
    const int* org = Parent()->Origin();
    int ox = -org[0];
    int oy = -org[1];
    {
        Gm499Img* i2 = m_144;
        if (i2)
        {
            {
                const Gm499Rect* q = &m_164;
                rA.Set(*q);
            }
            rA.Move(ox, oy);
            rC.Set(rA);
            m_6c->Put(i2, i2->Bounds(), &rC);
        }
    }
    if (m_130)
    {
        int l = m_174.l + m_148;
        rC.l = l;
        rC.r = m_130->W() + l;
        int t = (m_174.b - m_174.t - th) / 2 + m_174.t;
        Gm499Img* c_208 = *(Gm499Img* volatile*)&m_130;
        rA.b = c_208->H() + t;
        rA.t = t;
        rA.t += oy;
        rC.l += ox;
        rA.b += oy;
        rC.b = rA.b;
        rC.t = rA.t;
        rC.r += ox;
        m_6c->Put(c_208, c_208->Bounds(), &rC);
    }
    if (m_13c)
    {
        {
            const Gm499Rect* q = &m_194;
            rB.Set(*q);
        }
        rB.Move(m_174.l + m_148 + tw, m_174.t + m_148);
        rB.Move(ox, oy);
        int v = (m_13c->H() >> 1) - rB.t + rB.b;
        unsigned w3 = m_13c->W();
        unsigned h3 = m_13c->H() >> 1;
        rC.l = 0;
        rC.t = h3;
        rC.r = w3;
        rC.b = v;
        m_6c->PutEx(m_13c, &rC, &rB, 0, 0);
        int d = rB.r - rB.l;
        rB.r = (int)((float)d * m_1ac) + rB.l;
        int h = rB.b - rB.t;
        rC.l = 0;
        rC.t = 0;
        rC.r = m_13c->W();
        rC.b = h;
        m_6c->PutEx(m_13c, &rC, &rB, 0, 0);
    }
    return true;
}
#pragma code_seg()
