//@@block 00773980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
extern char PTR_FUN_00a80810[];
enum Raw_ { RAW };
enum NoZ_ { NOZ };
struct Str {
  char* b; char* e; char* cap;
  __forceinline Str(Raw_) {}
  __forceinline Str(NoZ_) { char* p = (char*)FUN_0090cf54(8); cap = p + 8; b = p; e = p; *p = 0; }
  __forceinline Str() { b = 0; e = 0; cap = 0; char* p = (char*)FUN_0090cf54(8); cap = p + 8; b = p; e = p; *p = 0; }
  Str(const Str&, int, int, char&);
  void assign(const char*, const char*, char&);
  __forceinline ~Str() { if (b) FUN_0090cf63(b); }
};
Str __cdecl FUN_00408ae0(const Str&, const Str&);
struct VB { const void* vp; };
struct RN : VB, Str {
  int ref;
  __forceinline RN(Raw_) : Str(RAW) {}
  __forceinline RN(NoZ_) : Str(NOZ) { vp = PTR_FUN_00a80810; ref = 0; }
  __forceinline RN() { vp = PTR_FUN_00a80810; ref = 0; }
  __forceinline RN(const Str& o, char& a) : Str(o, 0, -1, a) { vp = PTR_FUN_00a80810; ref = 0; }
  RN(const Str&);
  RN* FUN_0040ae00(const void*);
  RN* FUN_00408480(const char*);
  RN& FUN_00424380(const RN&);
};
struct RS : RN {
  __forceinline RS(Raw_) : RN(RAW) {}
  __forceinline RS() {}
  __forceinline RS(const Str& o, char& a) : RN(o, a) {}
  __forceinline ~RS() { vp = PTR_FUN_00a80810; }
  __forceinline void from(const RN& r, char& a) { assign(r.b, r.e, a); }
};
extern RN DAT_00b4dd94, DAT_00b4dda8, DAT_00b4ddbc, DAT_00b4ddd0, DAT_00b4ddf8, DAT_00b4de20, DAT_00b4de34, DAT_00b4de48;
extern char DAT_00a80bf0[], DAT_00a85b40[];
struct Item { V4 V1 V1 virtual int v18(); V4 V4 V1 V1 V1 virtual const void* v48(); };
struct LMgr { V4 V1 V1 V1 virtual int v1c(); };
LMgr* FUN_00913d7a();
struct Sink { V4 virtual void v10(RN*, RN*, RN*, RN*, int, Item*, RN*, int, int); };
struct NT { char pad[0x3c]; Sink* sink; void FUN_00773980(Item*); };
#pragma code_seg(".text$00773980")
void NT::FUN_00773980(Item* item)
{
    char alloc;
    if (item)
    {
        RN prefix(NOZ);
        RN color(DAT_00b4ddf8, alloc);
        switch ((item->v18()))
        {
            case 0:
            color.FUN_00424380(DAT_00b4de20);
            prefix.FUN_00424380(DAT_00b4ddd0);
            break;
            case 1:
            prefix.FUN_00424380(DAT_00b4ddbc);
            break;
            case 3:
            prefix.FUN_00424380(DAT_00b4dd94);
            break;
            case 5:
            prefix.FUN_00424380(DAT_00b4dda8);
            break;
            case 2:
            case 4:
            default:
            prefix.assign(DAT_00b4dd94.b, DAT_00b4dd94.e, alloc);
            break;
        }
        int lang = FUN_00913d7a()->v1c();
        RS text;
        const void* x = item->v48();
        if (lang == 15)
        {
            RS t(RAW);
            const Str* conv = t.FUN_0040ae00(x);
            text.from(RN(FUN_00408ae0(FUN_00408ae0(FUN_00408ae0(prefix, DAT_00b4de48), *conv), color)), alloc);
        }
        else
        {
            RS t(RAW);
            const Str* conv = t.FUN_0040ae00(x);
            text.from(RN(FUN_00408ae0(FUN_00408ae0(FUN_00408ae0(prefix, DAT_00b4de34), *conv), color)), alloc);
        }
        {
            Sink* sink = this->sink;
            RS t(RAW);
            {
                RS a;
                RS c;
                RS c_2 = a;
                sink->v10(&c, &a, &text, &text, 0, item, t.FUN_00408480(DAT_00a80bf0), 0, 0x14416265);
            }
        }
    }
    else
    {
        RN prefix(DAT_00b4dd94, alloc);
        RN color(DAT_00b4ddf8, alloc);
        int lang = FUN_00913d7a()->v1c();
        RS text;
        {
            RS t(RAW);
            RN* sp = t.FUN_00408480(DAT_00a85b40);
            if (lang == 15)
            {
                const Str* conv = sp;
                text.from(RN(FUN_00408ae0(FUN_00408ae0(FUN_00408ae0(prefix, DAT_00b4de48), *conv), color)), alloc);
            }
            else
            {
                const Str* conv = sp;
                text.from(RN(FUN_00408ae0(FUN_00408ae0(FUN_00408ae0(prefix, DAT_00b4de34), *conv), color)), alloc);
            }
        }
        Sink* sink = this->sink;
        RS a;
        RS t(RAW);
        RS c;
        RN* a_67 = &text;
        sink->v10(&c, &a, a_67, &text, 0, 0, t.FUN_00408480(DAT_00a80bf0), 0, 0x14416265);
    }
}
#pragma code_seg()
