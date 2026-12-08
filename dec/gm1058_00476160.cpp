//@@block 00476160
struct N6160 { int pad[5]; int v; };
struct M6160 { N6160* header; void find(N6160** out, const unsigned* key); };
#pragma pack(push, 4)
struct R6160 {
    int cur; int a; int b; int* endp; __int64 total; int rest[14];
    R6160(void* v, int x, int y, int z);
    void F6c0();
};
#pragma pack(pop)
void __cdecl FUN_00475770();
void __cdecl FUN_00475820();
struct C6160 { int a, b, c; M6160 m; bool Get(unsigned key, int x, int y, float* out); };
#pragma code_seg(".text$00476160")
bool C6160::Get(unsigned key, int x, int y, float* out)
{
    N6160* it;
    m.find(&it, &key);
    if (it == m.header)
        return false;
    R6160 r(&it->v, x, y, 1);
    r.total = 0;
    if (r.cur != *r.endp) {
        r.F6c0();
        FUN_00475770();
        FUN_00475820();
    }
    *out = (float)r.total;
    return true;
}
#pragma code_seg()
