// flags: o1
// d24: STLport iostream internals (basic_ios / filebuf / ofstream pieces) with hand-declared
// stand-ins; vptrs are stored as raw addresses (style of D12_strm.cpp). Names inferred.
struct d24Loc {                 // std::locale
	void *rep;
	d24Loc();                       // 0x009DD830
	d24Loc(const d24Loc &);         // 0x009DD850
	struct d24Facet *GetFacet(const void *id) const;   // 0x009DD8B0
	~d24Loc();                      // 0x009DD870
};
struct d24Sub { char d[0x10]; void Init(); };   // ctor 0x009E9060 (member at +0x54 of the filebuf)
struct d24Delv { virtual void *Del(unsigned f); };   // virtual-base subobject with a deleting dtor in slot 0
// --- stream buffer
struct d24FbBase { void *vptr; char d[0x50]; d24FbBase(); };   // ctor 0x0092B42C
struct d24Fb : d24FbBase {
	d24Sub loc;                      // +0x54
	char b64, b65, b66, b67, b68, b69, b6a;
	int d6c, d70, d74, d78, d7c, d80, d84, d88, d8c, d90, d94, d98, d9c, da0, da4, da8;
	d24Fb();                         // 0x0092BDD2
	void Imbue(const d24Loc &l);     // 0x0092BB39
	void Dtor();                     // 0x0092BFAD
	void DtorA();                    // 0x0092BA80
	void DtorB();                    // 0x0092B52F
	void DtorBase();                 // 0x009EB060
};
struct d24Facet { virtual void v0(); virtual void v1(); virtual void v2(); virtual void V3(void *out); };
struct d24Str12 { char *p; int a, b; void Assign(d24Str12 *src); };   // Assign = 0x00408C40
struct d24Sb { d24Loc PubImbue(const d24Loc &l); };       // 0x009EAFD0
void d24Free(void *p);                                    // 0x0090CF63
// --- ios
struct d24Ios {
	void *vptr; int f4; int f8; char padC[8]; int f14, f18, f1c; char pad20[0x20]; d24Facet *ctype, *cvt; d24Str12 s48; char b54; char pad55[3]; d24Sb *sb; int f5c;
	d24Loc Imbue(const d24Loc &l);   // 0x0092CC14
	void Init(d24Fb *sb);            // 0x0092CCA5
	void InitB(d24Fb *sb);           // 0x0092B4EE
	d24Loc Imbue9E8A90(const d24Loc &l);   // 0x009E8A90
};
struct d24Sub2 { char d[1]; void Init(); };                            // 0x0092BDB5
struct d24Ostr { void *vptr; int gcount; char sub[1]; };
struct d24Ostr2 { void *vptr; char sub[1]; int gcount; };
struct d24StrOwner { char pad[0x10]; d24Delv *obj; void *vptr_; };

#pragma code_seg(".text$0092B9C3")
struct d24Owner { void *vptr; char pad[0xC]; char *held; void Dtor(); void Base(); };   // Base = 0x0092B62D
void d24Owner::Dtor()
{
	vptr = (void *)0xAD19F8;
	if (held) {
		d24Delv *v = (d24Delv *)(held + (*(int **)held)[1]);
		v->Del(1);
	}
	vptr = (void *)0xAD1998;
	Base();
}
#pragma code_seg(".text$0092BDD2")
d24Fb::d24Fb()
{
	vptr = (void *)0xAE4D6C;
	loc.Init();
	b64 = 0; b65 = 0; b66 = 0; b67 = 0; b68 = 0; b69 = 0; b6a = 0;
	d6c = 0; d70 = 0; d74 = 0; d78 = 0; d7c = 0; d80 = 0; d84 = 0; d88 = 0; d8c = 0; d90 = 0; d94 = 0; d98 = 0; d9c = 0; da0 = 0;
	da4 = 1; da8 = 1;
	Imbue(d24Loc());
}
#pragma code_seg(".text$0092BFAD")
void d24Fb::Dtor()
{
	vptr = (void *)0xAE4D6C;
	DtorA();
	DtorB();
	DtorBase();
}
#pragma code_seg(".text$0092CC14")
d24Loc d24Ios::Imbue(const d24Loc &l)
{
	d24Loc old = Imbue9E8A90(l);
	if (sb)
		sb->PubImbue(l);
	ctype = l.GetFacet((void *)0xB17DA0);
	d24Facet *d = l.GetFacet((void *)0xB17DB4);
	cvt = d;
	d24Str12 tmp;
	d->V3(&tmp);
	s48.Assign(&tmp);
	if (tmp.p)
		d24Free(tmp.p);
	return old;
}
#pragma code_seg(".text$0092CCA5")
void d24Ios::Init(d24Fb *sb)
{
	InitB(sb);
	Imbue(d24Loc());
	f5c = 0;
	f14 = 0;
	f4 = 0x1008;
	f1c = 0;
	f18 = 6;
	b54 = 0x20;
	f8 = (sb == 0);
}
#pragma code_seg(".text$0092CE49")
void __fastcall d24OfsDtorTail(char *ecx)
{
	int off = (*(int **)(ecx - 0xB8))[1];
	char *fb = ecx - 0xB4;
	*(void **)(ecx - 0xB8 + off) = (void *)0xAE4DE4;
	((d24Fb *)fb)->Dtor();
	*(void **)(fb - 4 + (*(int **)(fb - 4))[1]) = (void *)0xAE4D20;
}
#pragma code_seg()
