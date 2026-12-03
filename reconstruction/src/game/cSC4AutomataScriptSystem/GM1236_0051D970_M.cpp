//@@block 0051D970
struct M338 { struct R { int pad[4]; int v; } *Find(void *k); };
struct G338 { char pad[0x34]; M338 m; bool Fn(char *k, int *out); };
#pragma code_seg(".text$0051D970")
bool G338::Fn(char *k, int *out)
{
    bool ok = false;
    M338::R *r = m.Find(k ? k + 4 : 0);
    if (r) {
        *out = r->v;
        ok = true;
    }
    return ok;
}
#pragma code_seg()





