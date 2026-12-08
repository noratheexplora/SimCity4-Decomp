//@@block 00676BE0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Node676 { W_prmw<int> a; int key; };
struct Map676 { int m[5]; char* Find(int* key); char* Insert(int* pr); };
struct Vec676 { int* first; int* last; int* cap; void PushBack(Node676** v); };
struct Parser676 { char pad[0x68]; Node676* cur; Map676 macros; Vec676 defs; };
extern "C" void __cdecl ParseError_676(void* self, const char* msg);
extern "C" __declspec(noreturn) void __stdcall CxxThrow_676(void* obj, void* info);
extern char g_ti_00b024f4;
struct EndDef676 { void Parse(int a, Parser676* p); };
#pragma code_seg(".text$00676BE0")
void EndDef676::Parse(int a, Parser676* p)
{
    Node676** pc = &p->cur;
    if (*pc == 0)
    {
        char err[28];
        ParseError_676(err, "Found enddef without matching define");
        CxxThrow_676(err, &g_ti_00b024f4);
    }
    int key = (*pc)->key;
    Map676* mp = &p->macros;
    Vec676* dv = &p->defs;
    int key_s1;
    char* n = mp->Find(&key_s1);
    int* slot;
    if (!(n != 0))
    {
        int pr[2];
        int* c_15 = *(int* *)&pr;
        slot = (int*)(mp->Insert(c_15) + 4);
        pr[0] = key_s1;
        c_15[1] = 0;
    }
    else
    {
        slot = (int*)(n + 8);
    }
    *slot = dv->last - dv->first;
    dv->PushBack(pc);
    *pc = 0;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00676BE0
// cleaner: volatile removed (automatic)
