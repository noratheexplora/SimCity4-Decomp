//@@block 0058BFF0
extern "C" int __cdecl tolower(int c);
extern "C" unsigned __cdecl strlen(const char* s);
#pragma intrinsic(strlen)
struct V3V58_0058BFF0 { void* b; void* e; void* c; V3V58_0058BFF0() : b(0), e(0), c(0) {} V3V58_0058BFF0& operator=(const V3V58_0058BFF0& o); };
struct VFV58_0058BFF0 { float* b; float* e; float* c; VFV58_0058BFF0() : b(0), e(0), c(0) {} VFV58_0058BFF0& operator=(const VFV58_0058BFF0& o); };
struct Rec58_0058BFF0 { V3V58_0058BFF0 v; VFV58_0058BFF0 f; float x; Rec58_0058BFF0() : x(2.0f) {} };
struct Str58_0058BFF0 { char* b; char* e; char* c; Str58_0058BFF0& assign(const char* f, const char* l); };
struct HN58_0058BFF0 { HN58_0058BFF0* next; char key[0xc]; int val; };
struct H58_0058BFF0 { char d[0x14]; HN58_0058BFF0* find(const Str58_0058BFF0& k); int& operator[](const Str58_0058BFF0& k); };
struct VR58_0058BFF0 { Rec58_0058BFF0* b; Rec58_0058BFF0* e; Rec58_0058BFF0* c; void resize(unsigned n, const Rec58_0058BFF0& v); unsigned size() const { return e - b; } };
char* __cdecl transform58_0058BFF0(char* f, char* l, char* d, int (__cdecl* fn)(int));
struct C58_0058BFF0 { char pad[0xa4]; H58_0058BFF0 map; VR58_0058BFF0 recs; char pad2[0x10c - 0xc4]; Str58_0058BFF0 name; void Set(const char* s, Rec58_0058BFF0* r); };
#pragma code_seg(".text$0058BFF0")
void C58_0058BFF0::Set(const char* s, Rec58_0058BFF0* r)
{
    name.assign(s, s + strlen(s));
    transform58_0058BFF0(name.b, name.e, name.b, tolower);
    HN58_0058BFF0* n = map.find(name);
    unsigned idx;
    if (n == 0) {
        idx = recs.size();
        recs.resize(idx + 1, Rec58_0058BFF0());
        map[name] = idx;
    } else {
        idx = n->val;
    }
    Rec58_0058BFF0* e = &recs.b[idx];
    e->v = r->v;
    e->f = r->f;
    e->x = r->x;
}
#pragma code_seg()














// submitted: wave2-b; model claude-opus-5-5
