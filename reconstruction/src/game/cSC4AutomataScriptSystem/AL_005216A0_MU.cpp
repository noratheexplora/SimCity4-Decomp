//@@block 005216A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
char* FUN_0090cf54_005216A0(int);
void FUN_0090cf63_005216A0(void*);
void FUN_009dd1d0_005216A0(const char*);
char* FUN_009eeb70_005216A0(char*, const char*, int);
extern char PTR_FUN_00a80810_005216A0;
extern const char* DAT_00b09a34_005216A0;
extern char DAT_00a806f0_005216A0;
struct LStr_005216A0 {
    void* vt; char* b; char* e; char* c; int f;
    __forceinline void Fini() {
        vt = &PTR_FUN_00a80810_005216A0;
        if (b) FUN_0090cf63_005216A0(b);
    }
};
struct LLua_005216A0 {
    V4 V4 V1 V1 V1 virtual void Pop(int);
    V4 V4 V4 virtual const char* ToStr(int);
};
struct LRef_005216A0 {
    LLua_005216A0* l; LStr_005216A0 s; int ref; char atEnd;
    void FUN_005fca70(LLua_005216A0*, const char*);
    void FUN_005fb9c0(LLua_005216A0*, int);
    char FUN_005fb730();
    char FUN_005fb770();
};
struct LSys_005216A0 {
    char pad[0x18]; LLua_005216A0* lua;
    int FUN_00520df0(LStr_005216A0*, int);
    char ImportOccupantGroups();
};
#pragma code_seg(".text$005216A0")
char LSys_005216A0::ImportOccupantGroups()
{
    LSys_005216A0* self = this;
    LRef_005216A0 it;
    it.FUN_005fca70(lua, DAT_00b09a34_005216A0);
    it.FUN_005fb730();
    while (!it.atEnd) {
        const char* s = self->lua->ToStr(-2);
        LStr_005216A0 str;
        str.b = 0; str.e = 0; str.c = 0;
        const char* end = s + strlen(s);
        int len = end - s;
        uint n = len + 1;
        char* p;
        if (n <= (uint)-1 && n > 0) {
            p = FUN_0090cf54_005216A0(n);
            str.b = p; str.e = p; str.c = p + n;
        } else {
            FUN_009dd1d0_005216A0(&DAT_00a806f0_005216A0);
            p = str.b;
        }
        if (end != s) {
            p = FUN_009eeb70_005216A0(p, s, len) + (end - s);
        }
        str.e = p;
        *p = 0;
        str.vt = &PTR_FUN_00a80810_005216A0;
        str.f = 0;
        LRef_005216A0 cur;
        cur.FUN_005fb9c0(self->lua, -1);
        self->FUN_00520df0(&str, cur.ref);
        cur.s.Fini();
        str.Fini();
        it.FUN_005fb770();
    }
    lua->Pop(1);
    it.s.Fini();
    return 1;
}
#pragma code_seg()


