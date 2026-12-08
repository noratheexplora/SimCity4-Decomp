// flags: o1
// NM 00899AAB font object constructor (vtable 0xAC55D8) and 0089955C font load/refresh (open face, apply metrics, create page cache); draft, control flow complete
#include <new>
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct d17S { void *vt; char *p; char *end; int cap; int cap2; };
void __fastcall d17Log(d17S *);                           // 0x578390
bool d17Check(d17S *);                                    // 0x919E96
void *d17New(unsigned);                                   // 0x5E55E0
struct d17Face {
	char pad[8]; struct d17FD *fd;
	bool Open(d17S *path);                                // 0x898CD9
	void Fill(void *out, int n);                          // 0x89801E
	unsigned Flags();                                     // 0x89883F
	d17Face();                                            // 0x897FED
};
struct d17FD { char pad[0x5c]; int f5c; };
unsigned __cdecl d17GlyphIdx(d17FD *h, unsigned code, int *err);   // 0x89F4B2
struct d17Pages { int a, b; d17Pages(); };                // 0x897722
void __stdcall d17ArrCtor(void *, int, int, int);   // 0x41D490
struct d17Map { void Ctor(char *); };                     // 0x93F7EB
void __fastcall d17ListCtor(void *);                      // 0x899A89
void d17Refresh(void *);                                  // 0x8993BB
struct d17Font2 {
	virtual void v0(); virtual void v1();
	virtual bool SetPath2c(int);                          // 0x2c = slot 11
	char b4; int p8; d17S s0c; d17S s20;
	int f34, f38, f3c, f40, f44, f48, f4c, f50; float f54, f58; int f5c, f60, f64; float f68, f6c, f70; int f74, f78, f7c, f80, f84, f88; d17Pages *p8c;
	char arr90[0x48]; int fd8[3]; int fe4, fe8; d17Face *fec; int ff0[3]; int ffc; d17Map map100; char l104[0x2c]; char l130[0x2c];
	d17Font2();
	bool Load();
};
#pragma code_seg(".text$00899AAB")
d17Font2::d17Font2()
{
	b4 = 0;
	p8 = 0;
	d17Log(&s0c);
	d17Log(&s20);
	f54 = 1.0f;
	f58 = 0.0f;
	f38 = 0x10;
	f3c = 0x10;
	f34 = 0; f40 = 0; f44 = 0; f48 = 0; f4c = 1; f50 = 2;
	f5c = 0; f60 = 0; f64 = 0;
	f68 = 1.0f; f6c = 1.0f; f70 = 1.0f;
	f74 = 0; f78 = 0; f7c = 0; f80 = 0; f84 = 0; f88 = 0; p8c = 0;
	d17ArrCtor(arr90, 0xc, 6, 0x76bb00);
	fd8[0] = fd8[1] = fd8[2] = 0;
	fe4 = 0x20; fe8 = 0; fec = 0;
	ff0[0] = ff0[1] = ff0[2] = 0;
	ffc = 0;
	char dummy; map100.Ctor(&dummy);
	d17ListCtor(l104);
	d17ListCtor(l130);
	void *m = d17New(0x34);
	fec = m ? new (m) d17Face() : 0;
}
#pragma code_seg(".text$0089955C")
bool d17Font2::Load()
{
	if (!b4 && s0c.p != s0c.end) {
		if (d17Check(&s0c)) {
			d17Face *f = fec;
			if (f->Open(&s0c)) {
				if (f38 == 0 || SetPath2c(f38)) {
					f->Fill(&s20, 1);
					f40 = (f40 & 0x3c) | f->Flags();
					f34 = f->fd->f5c ? 2 : 1;
					int err = 0;
					fe8 = d17GlyphIdx(f->fd, (uint16_t)fe4, &err);
					if (err) fe8 = 0;
					b4 = *(int *)((char *)this + 0x24) != *(int *)((char *)this + 0x28);
				}
			}
			if (b4) {
				if (!p8c) {
					void *m = d17New(8);
					p8c = m ? new (m) d17Pages() : 0;
					((d17Face *)p8c)->Open(0);   // vslot 4 (AddRef) stand-in
				}
				d17Refresh(this);
			}
		}
	}
	return b4;
}
#pragma code_seg()
