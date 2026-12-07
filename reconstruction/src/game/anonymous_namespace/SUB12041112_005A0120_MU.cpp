#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Rec_005A0120 {
    std::string name; int x0c; unsigned flags; char pad14[0x3a]; short w4e; short w50; char pad52[0x12]; short w64; char pad66[6];
    Rec_005A0120();
    Rec_005A0120(const Rec_005A0120&);
};
struct Item_005A0120 { int x; char* str; int pad[3]; };
typedef std::vector<Item_005A0120> Args_005A0120;
typedef std::vector<unsigned long> IdxVec_005A0120;
extern IdxVec_005A0120 g_b22d2c_005A0120;
extern char g_b024f4_005A0120[];
struct IDefs_005A0120 { V4 V4 virtual bool Has(const char* name, int f); };
struct Ctx430_005A0120 { virtual void f0_005A0120(); };
struct Block430_005A0120 : Ctx430_005A0120, std::string {};
struct PParser_005A0120 { char pad[0x90]; IDefs_005A0120* defs; char pad94[0x39c]; Block430_005A0120 block; char pad440[0xc];
  std::vector<Rec_005A0120> recs; char pad458[0x48]; short w4a0; char pad4a2[0xa]; char flag4ac;
  void ParseDescRecOptions(Args_005A0120* a, Rec_005A0120* r); };
struct ParseError_005A0120 { char d[0x1c]; };
void __cdecl MakeParseError_005A0120(ParseError_005A0120* self, const char* fmt, ...);
__declspec(noreturn) void __stdcall ThrowX_005A0120(void* obj, void* ti);
void __cdecl FindNonSwitchIndices_005A0120(IdxVec_005A0120* v, Args_005A0120* a, int n);
bool __cdecl FindSwitchArgumentIndices_005A0120(IdxVec_005A0120* v, Args_005A0120* a, const char* name, int n);
unsigned __cdecl ParseUint_005A0120(const Item_005A0120* it);
float __cdecl ParseFloat_005A0120(const Item_005A0120* it);
inline int RoundF_005A0120(float x, float f)
{
    float t = x + 12582912.0f;
    int i = (int)(*(unsigned*)&t + 0xb4c00000u);
    int j = i - 1;
    if ((float)j == f)
        i = j;
    return i;
}
//@@block 005A0120
#pragma code_seg(".text$005A0120")
void __stdcall GroupParticlesParse_005A0120(Args_005A0120* args, PParser_005A0120* parser)
{
    ParseError_005A0120 err;
    const std::string* blk = &parser->block;
    if (*blk == "")
    {
        MakeParseError_005A0120(&err, "Not in effects block");
        ThrowX_005A0120(&err, g_b024f4_005A0120);
    }
    FindNonSwitchIndices_005A0120(&g_b22d2c_005A0120, args, 1);
    const char* name = (*args)[g_b22d2c_005A0120[0]].str;
    IDefs_005A0120* defs = parser->defs;
    if (defs && !defs->Has(name, 0))
    {
        MakeParseError_005A0120(&err, "Unknown particle definition: %s", name);
        ThrowX_005A0120(&err, g_b024f4_005A0120);
    }
    Rec_005A0120 rec;
    rec.name = name;
    rec.x0c = 0;
    rec.w64 = parser->w4a0;
    if (parser->flag4ac)
        rec.flags |= 2;
    else
        rec.flags &= ~2u;
    parser->ParseDescRecOptions(args, &rec);
    if (FindSwitchArgumentIndices_005A0120(&g_b22d2c_005A0120, args, "shells", 1))
    {
        rec.w4e = (short)ParseUint_005A0120(&(*args)[g_b22d2c_005A0120[0]]);
        if (g_b22d2c_005A0120.size() > 1)
        {
            float f = ParseFloat_005A0120(&(*args)[g_b22d2c_005A0120[1]]);
            float h = 0.5f + f;
            float t = h + 12582912.0f;
            int i = (int)(*(unsigned*)&t + 0xb4c00000u);
            int j = i - 1;
            if ((float)j == f)
                i = j;
            rec.w50 = (short)i;
        }
    }
    parser->recs.push_back(rec);
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// fixes-bug: best draft stores the 'shells' ParseUint_005A0120 result at Rec_005A0120+0x52; the original stores it at +0x4e (word ptr [esp+0x82] with one argument still pushed), the rounded float goes to +0x50
