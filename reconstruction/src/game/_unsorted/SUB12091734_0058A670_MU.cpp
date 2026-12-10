//@@block 0058A670
void __cdecl op_del_90cf63_0058A670(void* p);
struct Str5A_0058A670 {
    char* b; char* e; char* c;
    void init(const char* f, const char* l, char* tag);
    __forceinline Str5A_0058A670(const Str5A_0058A670& o) { b = 0; e = 0; c = 0; char tag; init(o.b, o.e, &tag); }
    __forceinline ~Str5A_0058A670() { if (b) op_del_90cf63_0058A670(b); }
};
struct Pair5A_0058A670 { Str5A_0058A670 first; int second; __forceinline Pair5A_0058A670(const Str5A_0058A670& k, int v) : first(k), second(v) {} };
struct HN5A_0058A670 { HN5A_0058A670* next; char key[0xc]; int val; };
struct HM5A_0058A670 { char d[0x14]; HN5A_0058A670* find(const Str5A_0058A670& k); Pair5A_0058A670& insert(const Pair5A_0058A670& v); int& operator[](const Str5A_0058A670& k); };
#pragma code_seg(".text$0058A670")
int& HM5A_0058A670::operator[](const Str5A_0058A670& k)
{
    HN5A_0058A670* it = find(k);
    return it == 0 ? insert(Pair5A_0058A670(k, 0)).second : it->val;
}
#pragma code_seg()






// submitted: q1-b; model claude-opus-5-5
