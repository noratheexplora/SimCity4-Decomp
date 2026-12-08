// flags: o1
// f36: window-class methods 0x999D43-0x99A361 (stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned bool uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

struct R16 { int a, b, c, d; };
struct Lim { int minw, minh, maxw, maxh; };
struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};

VS(41, int, ())
VS(42, int, ())
VS(48, void *, ())
VS(53, void, (int, int))
VS(51, void, (int, int, int, int, int, int, int, int, int))

struct Obj
{
	bool f999D43();
	bool f99A043();
	void f99A0AF(int, int, int, int);
	bool f99A361(int, int, int);
	void b9cd1ff();
	long f99922F(int, int, R16 *);
	void f9992AE(R16 *, R16 *);
	void f999BDD();
	int f999C15(int, int);
	void SetAreaD(int, int, int, int);
	unsigned char CaptureMouseD();
};

template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00999D43")
bool Obj::f999D43()
{
    Lim lim;
    {
        int dw;
        {
            int h;
            {
                bool r_143;
                long w;
                if (!(!(FLD(Mgr *, 0x10c))))
                {
                    {
                        R16 rect = FLD(R16, 0xfc);
                        *W_addr(lim.minw) = 0;
                        *W_addr(lim.minh) = 0;
                        lim.maxw = 0x7fffffff;
                        lim.maxh = 0x7fffffff;
                        {
                            Msg m;
                            m.id = 0xa2bf8ad2;
                            uint32_t c_317 = m.v;
                            m.v = (uint32_t)&lim;
                            m.p = &rect;
                            m.z = 0;
                            if (FLD(Mgr *, 0x10c)->m3(this, &m) || (FLD(Mgr *, 0x10c) && FLD(Mgr *, 0x10c)->m4(this, m.id, m.v, m.p, 0)))
                            {
                                w = rect.c - rect.a;
                                if (w >= lim.minw)
                                {
                                    if (lim.maxw < w)
                                    {
                                        rect.c = lim.maxw + rect.a;
                                    }
                                }
                                else
                                {
                                    rect.c = rect.a + lim.minw;
                                }
                                h = rect.d - rect.b;
                                if (h >= lim.minh)
                                {
                                    if (lim.maxh < h)
                                    {
                                        rect.d = lim.maxh + rect.b;
                                    }
                                }
                                else
                                {
                                    rect.d = rect.b + lim.minh;
                                }
                                {
                                    R16 out;
                                    f9992AE(&rect, &out);
                                    {
                                        dw = out.c - out.a;
                                        int dh = out.d - out.b;
                                        if (dw != ((VS41 *)this)->s41() || dh != ((VS42 *)this)->s42())
                                        {
                                            ((VS53 *)this)->s53(dw, dh);
                                            return true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    Msg m2;
                    {
                        uint32_t c_309 = m2.id;
                        uint32_t c_104 = c_309;
                    }
                    uint32_t c_382 = m2.id;
                    m2.id = 0xa2bf8ad3;
                    uint32_t c_204 = m2.v;
                    m2.v = (uint32_t)&FLD(char, 0xfc);
                    void * c_246 = m2.p;
                    m2.p = 0;
                    m2.z = 0;
                    m2.p = ((VS48 *)this)->s48();
                    if (!(FLD(Mgr *, 0x10c)->m3(this, &m2)) && FLD(Mgr *, 0x10c))
                    {
                        uint32_t c_365 = m2.id;
                        FLD(Mgr *, 0x10c)->m4(this, c_365, m2.v, m2.p, m2.z);
                    }
                    r_143 = true;
                }
                else
                {
                    r_143 = false;
                }
                return r_143;
            }
        }
    }
}
#pragma code_seg()
