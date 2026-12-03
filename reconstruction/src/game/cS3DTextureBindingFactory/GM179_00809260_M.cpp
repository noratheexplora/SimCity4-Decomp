struct G179_Out_00809260 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void Printf(const char* fmt, ...); };
struct G179_T_00809260 {
    char pad[0x54]; unsigned f54, f58, f5c, f60;
    void Stats(G179_Out_00809260* o);
};
extern char DAT_00abd7a8[];
#pragma code_seg(".text$00809260")
void G179_T_00809260::Stats(G179_Out_00809260* o)
{
    o->Printf(DAT_00abd7a8, f5c, f58 * (1.0f / 1048576.0f), f60, f54 * (1.0f / 1048576.0f), f5c + f60, (f54 + f58) * (1.0f / 1048576.0f));
}
#pragma code_seg()
