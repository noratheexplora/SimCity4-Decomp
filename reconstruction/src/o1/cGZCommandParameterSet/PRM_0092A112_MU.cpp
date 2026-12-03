// flags: o1
// Property-style map class (see dec/f83_g.cpp cMapAF83): resize to a given count (0x92A112). Names inferred.
typedef unsigned int uint32_t;
template <class T> struct W_prmw_0092A112 { T v; W_prmw_0092A112() {} W_prmw_0092A112(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0092A112 &operator=(T x) { v = x; return *this; } };
struct sNodeF83_0092A112 { unsigned color; sNodeF83_0092A112 *parent, *left, *right; W_prmw_0092A112<int> key; };
sNodeF83_0092A112 *__cdecl RbDecrement158_0092A112(sNodeF83_0092A112 *n);   // 0x0040D500
struct IterF83_0092A112
{
	sNodeF83_0092A112 *n;
	IterF83_0092A112(sNodeF83_0092A112 *x) : n(x) {}
	IterF83_0092A112(const IterF83_0092A112 &o) : n(o.n) {}
};
struct TreeF83_0092A112
{
	sNodeF83_0092A112 *header;
	unsigned count;
	unsigned char cmp;
	sNodeF83_0092A112 *Find(const unsigned &k);   // 0x0098129C
	long Erase(IterF83_0092A112 it);              // 0x00929CAD
};
struct cWmVar158_0092A112
{
	char d[0x14];
	cWmVar158_0092A112();    // 0x009166D4
	~cWmVar158_0092A112();   // 0x00915EB5
};

template<int N> struct IdxB158_0092A112 {};
template<int N> struct FillB158_0092A112 : FillB158_0092A112<N - 1> { virtual void f(IdxB158_0092A112<N>) = 0; };
template<> struct FillB158_0092A112<0> {};

struct cMapB158_0092A112 : FillB158_0092A112<8>
{
	virtual void Add(const cWmVar158_0092A112 &v) = 0;   // slot 8 (+0x20)
	unsigned f4;
	TreeF83_0092A112 t;      // +8
	void Resize(unsigned n);   // 0x0092A112
};

#pragma code_seg(".text$0092A112")
void cMapB158_0092A112::Resize(unsigned n)
{
    TreeF83_0092A112 c_592;
    {
        TreeF83_0092A112 c_546;
        TreeF83_0092A112 c_143;
        while (t.count < n)
        {
            Add(cWmVar158_0092A112());
        }
        if (t.count > n)
        {
            TreeF83_0092A112 c_294;
            TreeF83_0092A112 c_48;
            {
                TreeF83_0092A112 c_347;
                {
                    TreeF83_0092A112 c_210;
                    {
                        TreeF83_0092A112 c_64;
                        do
                        {
                            {
                                TreeF83_0092A112 c_414;
                                c_414 = t;
                                c_64 = c_414;
                            }
                            c_48 = c_64;
                            {
                                {
                                    TreeF83_0092A112 c_641 = t;
                                    c_294 = c_641;
                                    {
                                        c_143 = c_294;
                                    }
                                }
                                {
                                    TreeF83_0092A112 c_430 = t;
                                    c_347 = c_430;
                                    c_210 = c_347;
                                    {
                                        TreeF83_0092A112 c_397;
                                        c_397 = c_430;
                                        c_546 = t;
                                        c_592 = t;
                                        {
                                            IterF83_0092A112 a_656 = RbDecrement158_0092A112((*(sNodeF83_0092A112 * volatile*)&t.header));
                                            t.Erase(a_656);
                                        }
                                    }
                                }
                            }
                        }
                        while (!(t.count <= n));
                    }
                }
            }
        }
    }
}
#pragma code_seg()
