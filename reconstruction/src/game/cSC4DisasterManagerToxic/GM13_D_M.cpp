struct G13Exc { char b[0x1c]; };
void __cdecl G13mk67a250(G13Exc *, char *);
extern char G13ti[];
extern char G13s[];
void __declspec(noreturn) __stdcall G13Throw9ef84f(void *, void *);
struct G13Cmd { void Parse(int); };
#pragma code_seg(".text$00676030")
void G13Cmd::Parse(int) { G13Exc e; G13mk67a250(&e, G13s); G13Throw9ef84f(&e, G13ti); }
#pragma code_seg()
struct G13Obj { virtual void v0(); virtual void AddRef(); virtual void Release(); int Count(int); };
struct G13Main { char pad[0x14]; void **lst; char pad2[0x14]; G13Obj *Find(); };
struct G13Sec2 { int GetToxicCountInCellRect(int); };
#pragma code_seg(".text$0057F180")
int G13Sec2::GetToxicCountInCellRect(int a)
{
	void **l = *(void ***)((char *)this - 0x10);
	if (*l == (void *)l) return 0;
	G13Main *m = (G13Main *)((char *)this - 0x24);
	G13Obj *o = m->Find();
	if (o) o->AddRef();
	int r = o->Count(a);
	if (o) o->Release();
	return r;
}
#pragma code_seg()
