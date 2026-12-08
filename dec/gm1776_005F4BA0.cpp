//@@block 005F4BA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V1 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Props836b { unsigned char GetProperties_008018e0(); };
struct VB836b { V4 V4 V4 V1 virtual unsigned M34(); virtual void M38(unsigned f); };
struct Sub836b { V16 V16 virtual char M80(int); };
struct G836b { V16 V4  V4 V4 V1 V1 V1 virtual void M7C(void *o, int n); };
extern G836b *DAT_00b43dd0;
extern unsigned char DAT_00aa5204[], DAT_00aa5205[], DAT_00aa5206[], DAT_00aa5207[];
struct Base0_836b { V4 V1 V1 V1 virtual void M1C(int); char p4[0x6c]; };
struct B70_836b : virtual VB836b { };
struct This836b : Base0_836b, B70_836b {
	char p74[0x28];
	Props836b props;
	char p9d[0xf];
	bool fac;
	char pad[0x4d4 - 0xad];
	unsigned char c4d4[4]; char p4d8[12];
	unsigned char c4e4[4]; char p4e8[12];
	unsigned char c4f4[4]; char p4f8[12];
	unsigned char c504[4];
	void SetDynamic(unsigned char b);
};
static __forceinline VB836b *VB836(This836b *t) { return t; }
static __forceinline unsigned Flag836b(unsigned f, int b) { if (b) f |= 1; else f &= ~1u; return f; }
#pragma code_seg(".text$005F4BA0")
void This836b::SetDynamic(unsigned char b)
{
    if (b == (unsigned char)(props.GetProperties_008018e0() & 1))
        return;
    G836b *g = DAT_00b43dd0;
    char r = ((Sub836b *)((char *)this + 0xc))->M80(2);
    VB836(this)->M38(Flag836b(VB836(this)->M34(), b));
    unsigned i = b != 0;
    c4d4[2] = DAT_00aa5204[i * 4];
    c4d4[1] = DAT_00aa5205[i * 4];
    c4d4[0] = DAT_00aa5206[i * 4];
    c4d4[3] = DAT_00aa5207[i * 4];
    c4e4[2] = DAT_00aa5204[i * 4];
    c4e4[1] = DAT_00aa5205[i * 4];
    c4e4[0] = DAT_00aa5206[i * 4];
    c4e4[3] = DAT_00aa5207[i * 4];
    c4f4[2] = DAT_00aa5204[i * 4];
    c4f4[1] = DAT_00aa5205[i * 4];
    c4f4[0] = DAT_00aa5206[i * 4];
    c4f4[3] = DAT_00aa5207[i * 4];
    c504[2] = DAT_00aa5204[i * 4];
    c504[1] = DAT_00aa5205[i * 4];
    c504[0] = DAT_00aa5206[i * 4];
    c504[3] = DAT_00aa5207[i * 4];
    if (r)
        g->M7C(VB836(this), 5);
    if (fac && !b)
        M1C(0);
}
#pragma code_seg()
