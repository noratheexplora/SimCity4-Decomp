//@@block 007ADFA0
struct I { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct AR {
	I* p;
	__forceinline void assign(const AR& o) {
		if (&o != this) {
			I* old = p;
			I* n = o.p;
			if (n != old) {
				if (n) n->AddRef();
				p = n;
				if (old) old->Release();
			}
		}
	}
};
struct V12 { int d[3]; int FUN_00462c10(const V12*); };
struct X70 { int d; int FUN_007add80(const X70*); };
struct Y74 { int d; int FUN_007ad7a0(const Y74*); };
struct D {
	int a[6];
	char b18;
	AR r[6];
	char b34;
	V12 v[4];
	int i68, i6c;
	X70 x;
	Y74 y;
	D* FUN_007adfa0(const D* o);
};
#pragma code_seg(".text$007ADFA0")
D* D::FUN_007adfa0(const D* o)
{
	a[0] = o->a[0];
	a[1] = o->a[1];
	a[2] = o->a[2];
	a[3] = o->a[3];
	a[4] = o->a[4];
	a[5] = o->a[5];
	b18 = o->b18;
	r[0].assign(o->r[0]);
	r[1].assign(o->r[1]);
	r[2].assign(o->r[2]);
	r[3].assign(o->r[3]);
	r[4].assign(o->r[4]);
	r[5].assign(o->r[5]);
	b34 = o->b34;
	v[0].FUN_00462c10(&o->v[0]);
	v[1].FUN_00462c10(&o->v[1]);
	v[2].FUN_00462c10(&o->v[2]);
	v[3].FUN_00462c10(&o->v[3]);
	i68 = o->i68;
	i6c = o->i6c;
	x.FUN_007add80(&o->x);
	y.FUN_007ad7a0(&o->y);
	return this;
}
#pragma code_seg()
