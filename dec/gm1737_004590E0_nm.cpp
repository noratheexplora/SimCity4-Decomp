// NM 004590E0: byte-identical code (check.py MATCH) but keep.py NOT READY: WRONG _$E2 (static atexit thunk of the function-local static cRZString, needed at 0x00A7ADA0/0x00A7ADC0) because ep1/symbols.txt binds _$E2 as D 00A7F310; the name is file-local, so this is a tool/data false positive. Lever: cRZString : novtable iface, SHold{SS s} (string as 2nd base).
//@@block 004590E0
extern void *__cdecl FUN_0090cf54(unsigned n);
template <class T> struct AP { T *c; AP(T *x) : c(x) {} };
struct SB { char *b, *e; AP<char> c; SB() : b(0), e(0), c(0) { b = (char *)FUN_0090cf54(8); e = b; c.c = b + 8; } };
struct SS : SB { SS() { *e = 0; } };
struct __declspec(novtable) G1519B_004590E0 { virtual void q0(); virtual void q1(); virtual void q2(); };
struct SHold { SS s; };
struct cRZString : G1519B_004590E0, SHold { unsigned rc; __forceinline cRZString() : rc(0) {} virtual ~cRZString(); };
struct G1519I_004590E0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual cRZString *v90(int); virtual cRZString *v94(int); virtual cRZString *v98(int);
};
extern G1519I_004590E0 *g_b43d68_004590E0;
struct G1519O_004590E0 {
    char pad[0x38];
    int id;
    cRZString *F();
};
#pragma code_seg(".text$004590E0")
cRZString *G1519O_004590E0::F()
{
    if (g_b43d68_004590E0)
        return g_b43d68_004590E0->v98(id);
    static cRZString s;
    return &s;
}
#pragma code_seg()



