//@@block 007C1500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Img836c { V4 V1 V1 virtual bool Lock(int); virtual void Unlock(int); V1 virtual int M24(); virtual int M28(); virtual void M2C(void *r); V1 V1 V1 virtual void *M3C(void *t); V16 V1 V1 virtual int M88(); virtual int M8C(); };
struct Fmt836c { int bpp; unsigned m[4]; };
struct Format836c { int d[5]; Format836c *Ctor_009312c0(void *p); };
struct Conv836c { char d[0x1008]; Conv836c *Ctor_00931fd0(void *a, void *b); };
void __cdecl Resample_007c10f0(int, int, int, int, int, int, int, int, void *, void *);
#pragma code_seg(".text$007C1500")
bool __cdecl Res836c(Img836c *a, Img836c *b)
{
	bool ok = false;
	if (b->Lock(0x8040)) {
		if (a->Lock(0x8040)) {
			int rb[4], ra[4], tmp[2];
			Fmt836c fmt;
			Format836c f;
			Conv836c c1, c2;
			b->M2C(rb);
			a->M2C(ra);
			fmt.bpp = 0x20; fmt.m[0] = 0xff000000; fmt.m[1] = 0xff0000; fmt.m[2] = 0xff00; fmt.m[3] = 0xff;
			f.Ctor_009312c0(a->M3C(tmp));
			c1.Ctor_00931fd0(&f, &fmt);
			f.Ctor_009312c0(b->M3C(tmp));
			c2.Ctor_00931fd0(&fmt, &f);
			Resample_007c10f0(a->M88(), a->M8C(), b->M88(), b->M8C(), a->M24(), a->M28(), b->M24(), b->M28(), &c1, &c2);
			ok = true;
			a->Unlock(0x8040);
		}
		b->Unlock(0x8040);
	}
	return ok;
}
#pragma code_seg()

