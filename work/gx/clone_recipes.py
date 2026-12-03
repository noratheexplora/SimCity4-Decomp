R['00431B80'] = '''struct RbNode@ { int color; RbNode@ *parent; RbNode@ *left; RbNode@ *right; };
struct RbTree@ { void Erase@(RbNode@ *x); };
void __cdecl RZSTLFree@(void *p);
void RbTree@::Erase@(RbNode@ *x)
{
	while (x != 0)
	{
		Erase@(x->right);
		RbNode@ *y = x->left;
		RZSTLFree@(x);
		x = y;
	}
}'''
for _t in "00413DD0 00421A90 0043B1D0 007C6FE0 007EDE30 00478AA0 0040E960 00735250 00423DB0 007EBD30 004A4360 0060C800 007CB940 00566EE0 0055B440 00557220 004ADA10 004F1F30 00413E60 00411FE0 006774E0 005B0840 007BFDD0 006E2E50 006E2DF0 0058B2D0 00520940 005E55E0 004789C0 007B6310".split():
    AUTO.add(_t)
AUTO.add('00449560')
AUTO.discard('007B6310')
AUTO.discard('004A4360')

R['00411810'] = '''struct Base@ { virtual bool BQI@(uint32_t iid, void **out); virtual uint32_t AddRef@(); };
struct Cls@ : Base@ { bool QI@(uint32_t iid, void **out); };
bool Cls@::QI@(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x2A5F877D:
		*out = this;
		AddRef@();
		return true;
	}
	return Base@::BQI@(iid, out);
}'''
R['00423020'] = '''struct Adv@ { virtual void a0@(); virtual uint32_t AddRef@(); };
struct Base@ { bool BQI@(uint32_t iid, void **out); };
struct Cls@ : Adv@, Base@ { bool QI@(uint32_t iid, void **out); };
bool Cls@::QI@(uint32_t iid, void **out)
{
	if (iid == 0x6BEB1E8A)
	{
		*out = static_cast<Adv@ *>(this);
		AddRef@();
		return true;
	}
	return Base@::BQI@(iid, out);
}'''
R['0082B540'] = lambda new: """struct Tg@ { %s };
struct Owner@ { char pad[0x14]; Tg@ *target; void Forward@(); };
void Owner@::Forward@() { target->Virtual@(); }""" % vtab(vslot(new), 'Virtual')
R['004E2CB0'] = lambda new: """struct Tg@ { %s };
struct Owner@ { void Unknown05@(); };
void Owner@::Unknown05@() { Tg@ *obj = *reinterpret_cast<Tg@ **>(0xb43d44); obj->Draw@(); }""" % vtab(vslot(new), 'Draw')
R['00595D20'] = '''struct Thing@ { uint32_t SetField@(); };
uint32_t Thing@::SetField@() { *(uint32_t *)this = 0xA9FB68; return (uint32_t)this; }'''
R['0040E050'] = '''struct Obj@ { virtual void v0@(); virtual void v1@(); virtual void Release@(); };
struct Nd@ { int a; int b; Nd@ *nxt; Nd@ *sub; Obj@ *obj; };
struct Tree@ { void Erase@(Nd@ *x); };
void __cdecl RZSTLFree@(void *p);
void Tree@::Erase@(Nd@ *x)
{
	while (x != 0)
	{
		Erase@(x->sub);
		Obj@ *o = x->obj;
		Nd@ *y = x->nxt;
		if (o) o->Release@();
		RZSTLFree@(x);
		x = y;
	}
}'''
