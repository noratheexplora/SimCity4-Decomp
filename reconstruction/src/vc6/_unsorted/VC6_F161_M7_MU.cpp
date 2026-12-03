// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL): readers that allocate a mixer source.  Names inferred.
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
class MssSrc_00873070 {
public:
	MssSrc_00873070();                          // 0x8720D0 (defined elsewhere)
};
struct SRC_00873070 { int f0; char pad[0xc - 4]; int f0c, f10, f14; char pad18[4]; int f1c; char pad20[4]; int f24; };
struct RDA_00873070 {
	int proc, rel;
	char pad[0x1c - 8];
	MssSrc_00873070 *src;           // +0x1c
	int f20, f24, f28, f2c, f30;
	char b34;
};
struct RDB_00873070 {
	int proc, rel;
	char pad[0x1c - 8];
	MssSrc_00873070 *src;           // +0x1c
	int f20, f24, f28, f2c, f30, f34, f38;
};
extern "C" int Mss_871030_00873070(int a);
extern "C" int Mss_871050_00873070(int a);
extern "C" int Mss_873520_00873070(int a);
extern "C" void *Mss_8720B0_00873070(int n);

#pragma code_seg(".text$00873070")
void MssRdAInit_00873070(RDA_00873070 *s, SRC_00873070 *src)
{
	s->proc = 0x872f30;
	s->rel = 0x86e8c0;
	s->f2c = Mss_873520_00873070(Mss_871030_00873070(src->f1c));
	s->b34 = (char)Mss_871050_00873070(src->f1c);
	s->f20 = 0;
	s->f24 = src->f0c;
	s->f28 = 0;
	s->f30 = 0;
	s->src = new ((void *)Mss_8720B0_00873070(0xa8)) MssSrc_00873070;
}

#pragma code_seg(".text$00873280")
void MssRdBInit_00873070(RDB_00873070 *s, SRC_00873070 *src)
{
	s->proc = 0x8730f0;
	s->rel = 0x86e8c0;
	s->f20 = src->f0;
	s->f24 = src->f0c;
	s->f28 = 0;
	s->f2c = 0;
	s->f30 = 0;
	s->f34 = src->f10;
	s->f38 = src->f14;
	s->src = new ((void *)Mss_8720B0_00873070(0xa8)) MssSrc_00873070;
	src->f24 = 0x86e8b0;
}
#pragma code_seg()
