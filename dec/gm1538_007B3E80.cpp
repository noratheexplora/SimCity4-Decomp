//@@block 007B3E80
struct O7B {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
struct E7B {
    O7B *p;
    unsigned bool d;
    __forceinline void Assign(E7B *s)
    {
        if (this != s)
        {
            O7B *a = s->p;
            O7B *b = p;
            if (a != b)
            {
                if (a)
                    a->AddRef();
                p = a;
                if (b)
                    b->Release();
            }
        }
        d = s->d;
    }
};
struct Vec7B { E7B *b, *e, *c; Vec7B *FUN_007b3b60(int); };
void FUN_0090cf63(void *);
extern "C" int abs(int);
#pragma intrinsic(abs)
__forceinline int FloorDiv7B(int a, int b)
{
    int q = a / b;
    if (a < 0 && q * b != a)
        q--;
    return q;
}
struct C7B {
    char pad0[0xa]; E7B *m0c; E7B *m10; E7B *m14; int m18, m1c, m20, m24, m28, m2c, m30, m34;
    void ScrollTo(int x, int y);
};
#pragma code_seg(".text$007B3E80")
void C7B::ScrollTo(int x, int y)
{
    int ix = FloorDiv7B(x, m28);
    int iy = FloorDiv7B(y, m2c);
    int dx = ix - m18;
    int dy = iy - m1c;
    int sx;
    int k;
    if (abs(dx) < m30 && abs(dy) < m34)
    {
        {
            Vec7B t;
            int a_114 = m10 - m0c;
            t.FUN_007b3b60(a_114);
            for (int j = 0; j < m34; j++)
            {
                k = 0;
                if (m30 > k)
                {
                    int jy = j + dy;
                    do
                    {
                        sx = (k + dx + m30) % m30;
                        int h = m34;
                        int sy = (jy + h) % h;
                        E7B * m0c_ip166 = (&m0c[m30 * sy + sx]);
                        E7B *d = &t.b[m30 * j + k];
                        d->Assign(m0c_ip166);
                        if (k + dx != sx || jy != sy)
                        {
                            t.b[m30 * j + k].d = 1;
                        }
                        k++;
                    }
                    while (k < m30);
                }
            }
            m0c = t.b;
            m14 = t.c;
            E7B *ob = m0c;
            m10 = t.e;
            E7B * c_94 = *(E7B * volatile*)&ob;
            for (E7B *q = c_94; q != m10; ++q)
            {
                O7B * c_280 = q->p;
                if (c_280)
                {
                    q->p->Release();
                }
            }
            if (c_94)
            {
                FUN_0090cf63(c_94);
            }
        }
        tail:
        m18 = ix;
        m20 = ix * x - m28;
        m1c = iy;
        m24 = y - m2c * iy;
        return;
        dirty:
        {
            E7B *q = m0c;
            E7B *e = m10;
            while (q != e)
            {
                q++;
                q->d = 1;
            }
        }
        goto tail;
    }
    else
    {
        goto dirty;
    }
}
#pragma code_seg()




