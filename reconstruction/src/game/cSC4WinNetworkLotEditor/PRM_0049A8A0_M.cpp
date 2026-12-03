//@@block 0049A8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl FUN_0090cf54(unsigned);
extern "C" void __cdecl FUN_0090cf63(void*);
extern "C" int __cdecl FUN_0090f574(void*, const char*, unsigned);
extern "C" unsigned __cdecl FUN_0090fcef(const char*);
extern char PTR_FUN_00a80810[];
extern char DAT_00a8f594[];
struct Str {
	void* vt; char* b; char* e; char* c; int r;
	__forceinline void init() {
		b = 0; e = 0; c = 0;
		char* m = (char*)FUN_0090cf54(8);
		c = m + 8; b = m; e = m;
		*m = 0;
		vt = PTR_FUN_00a80810;
		r = 0;
	}
	__forceinline void fini() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
	void FUN_00578390();
};
struct Text { V1 V1 virtual void s2(); V16 V16 V4 V4 V1 V1 virtual void s45(Str*); V1 V1 virtual void s48(Str*, int); };
struct Win { V1 V1 virtual void s2(); V1 V1 virtual void s5(); V16 V4 V4 V4 V1 V1 virtual char s36(unsigned, unsigned, Text**); };
struct Mgr { V4 V1 V1 virtual void s6(Win*); V1 V1 V1 virtual void s10(Win*, int); };
struct Host { V16 V16 V4 V1 virtual void s37(void*); V1 V1 V1 virtual int s41(Win*); };
struct Data { char p[0x28]; unsigned v28; };
struct Key { unsigned a, b, c; };
extern "C" Win* __cdecl FUN_005f9390(Key*, void*, unsigned);
extern Mgr* DAT_00b43ce0;
extern void* DAT_00b43dc8;
struct Editor {
	V64 V64 V16 V4 V4 V4 V1 V1 V1 virtual void s159();
	Host* h;
	char pad[0x1ec - 8];
	Data* d;
	void FUN_00480590(int);
	char DoSetNetworkTileUI();
};
#pragma code_seg(".text$0049A8A0")
char Editor::DoSetNetworkTileUI()
{
    char ok = 0;
    Key key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0xe9263d4c;
    void* c_128 = *(void* volatile*)&DAT_00b43dc8;
    Win* w = FUN_005f9390(&key, c_128, 0xc9264be2);
    if (w != 0)
    {
        Text* t;
        if (w->s36(0x89264d48, 0x231a1c57, &t))
        {
            Str s;
            s.init();
            FUN_0090f574(&s, DAT_00a8f594, d->v28);
            t->s48(&s, 0);
            t->s2();
            s.fini();
        }
        DAT_00b43ce0->s10(w, 1);
        int r = h->s41(w);
        DAT_00b43ce0->s6(w);
        h->s37(this);
        if (r == 0x42b7c356)
        {
            ok = 1;
            if (w->s36(0x89264d48, 0x231a1c57, &t))
            {
                Str s2;
                s2.FUN_00578390();
                t->s45(&s2);
                d->v28 = FUN_0090fcef(s2.b);
                FUN_00480590(1);
                s159();
                t->s2();
                s2.fini();
            }
        }
        w->s5();
        w->s2();
    }
    return ok;
}
#pragma code_seg()
