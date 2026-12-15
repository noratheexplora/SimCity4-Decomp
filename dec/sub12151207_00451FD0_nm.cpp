//@@block 00451FD0
void *RZSTLAlloc(unsigned int n);
void RZSTLFree(void *p);
extern char PTR_00a80810_00451FD0;
struct StlStr45
{
	char *b, *e, *c;
	void RangeInit(char *first, char *last, const char *tag);   // 0x00408420
	void Assign(char *first, char *last, const char *tag);      // 0x00408A70
	__forceinline StlStr45() { b = 0; e = 0; c = 0; char *m = (char *)RZSTLAlloc(8); b = m; e = m; c = m + 8; *m = 0; }
	__forceinline StlStr45(const StlStr45 &o) { b = 0; e = 0; c = 0; char tag; RangeInit(o.b, o.e, &tag); }
	__forceinline ~StlStr45() { if (b) RZSTLFree(b); }
};
StlStr45 operator+(const StlStr45 &a, const StlStr45 &b);   // 0x00408AE0
StlStr45 operator+(const StlStr45 &a, char ch);             // 0x0044D440
StlStr45 operator+(const StlStr45 &a, const char *s);       // 0x0041E270
struct RZStrBase45 { void *vt; };
struct RZStr45 : RZStrBase45, StlStr45
{
	int refCount;
	__forceinline RZStr45() { vt = &PTR_00a80810_00451FD0; refCount = 0; }
	__forceinline RZStr45(const StlStr45 &o) : StlStr45(o) { refCount = 0; }
	__forceinline ~RZStr45() { vt = &PTR_00a80810_00451FD0; }
	__forceinline RZStr45 &operator=(const RZStr45 &o) { char tag; Assign(o.b, o.e, &tag); return *this; }
};
class cIGZLanguageManager45
{
public:
	virtual bool QueryInterface(unsigned riid, void **ppvObj);
	virtual unsigned AddRef();
	virtual unsigned Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void RegisterLanguage(int id);
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual bool GetLanguageDirectoryName(RZStr45 &name, int id);
};
cIGZLanguageManager45 *RZGetService0054B7D5();
class cRZDirectory45
{
public:
	static bool DoesAnyEntryExistThatMatchesPattern(const RZStr45 &pattern);   // 0x0091B312
};
struct cSC4App45
{
	char pad_0x00[0xa0];
	RZStr45 dataDir;
	void FindAndRegisterAllAvailableLanguages();
};
#pragma code_seg(".text$00451FD0")
void cSC4App45::FindAndRegisterAllAvailableLanguages()
{
	cIGZLanguageManager45 *lm = RZGetService0054B7D5();
	RZStr45 langDir;
	RZStr45 pattern;
	RZStr45 name;
	for (int id = 1; id < 45; id++)
	{
		if (lm->GetLanguageDirectoryName(name, id))
		{
			langDir = RZStr45(dataDir + name + '\\');
			pattern = RZStr45(langDir + "*.str*");
			if (cRZDirectory45::DoesAnyEntryExistThatMatchesPattern(pattern))
			{
				lm->RegisterLanguage(id);
			}
			else
			{
				pattern = RZStr45(langDir + "*.dat");
				if (cRZDirectory45::DoesAnyEntryExistThatMatchesPattern(pattern))
					lm->RegisterLanguage(id);
			}
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft calls the language manager through slot +0x48 instead of +0x3c, builds the path strings before that call and stores uninitialised strings; rewritten with three cRZString locals and per-iteration temporaries
// improves: 00451FD0
