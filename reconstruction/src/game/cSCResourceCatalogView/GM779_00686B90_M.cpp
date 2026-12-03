//@@block 00686B90
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
extern void* DAT_00a80810;
extern char DAT_00a8718c[];
extern char DAT_00aab51c[];
extern char DAT_00aab51a[];
extern char DAT_00aab508[];
struct SStr {
    char* start; char* finish; char* eos;
    void FUN_00408420(char*,char*,char*);
    void FUN_00407fa0(const char*,const char*,char*);
    __forceinline void kill() { if (start != 0) FUN_0090cf63(start); }
};
struct RStr {
    void* vt; SStr s; int x;
    __forceinline void kill() {
        char* p = s.start;
        vt = &DAT_00a80810;
        if (p != 0) FUN_0090cf63(p);
    }
};
void __cdecl FUN_00913dde(RStr*);
SStr* __cdecl FUN_0041e270(SStr*,const SStr*,const char*);
SStr* __cdecl FUN_0044d440(SStr*,const SStr*,char);
void __cdecl FUN_006866e0();
struct Ini {
    char d[0x3c];
    void FUN_0091cee3(RStr*);
    char FUN_0091c95a(RStr*);
    char FUN_0091d91c(RStr*,void*,void*);
    void FUN_0091cde3();
};
struct Cat { void registerTypes(); };
#pragma code_seg(".text$00686B90")
void Cat::registerTypes()
{
    char al;
    RStr dir, path, sect;
    SStr t1, t2, t3;
    Ini ini;
    SStr* r;
    char* p;
    dir.s.start = 0;
    dir.s.finish = 0;
    dir.s.eos = 0;
    p = (char*)FUN_0090cf54(8);
    dir.s.start = p;
    dir.s.finish = p;
    dir.s.eos = p + 8;
    *p = 0;
    dir.vt = &DAT_00a80810;
    dir.x = 0;
    FUN_00913dde(&dir);
    r = FUN_0041e270(&t3, FUN_0044d440(&t2, FUN_0041e270(&t1, &dir.s, DAT_00a8718c), '\\'), DAT_00aab51c);
    path.s.start = 0;
    path.s.finish = 0;
    path.s.eos = 0;
    path.s.FUN_00408420(r->start, r->finish, &al);
    path.vt = &DAT_00a80810;
    path.x = 0;
    ini.FUN_0091cee3(&path);
    path.kill();
    t3.kill();
    t2.kill();
    t1.kill();
    sect.s.start = 0;
    sect.s.finish = 0;
    sect.s.eos = 0;
    sect.s.FUN_00407fa0(DAT_00aab508, DAT_00aab51a, &al);
    sect.vt = &DAT_00a80810;
    sect.x = 0;
    if (ini.FUN_0091c95a(&sect)) {
        ini.FUN_0091d91c(&sect, (void*)FUN_006866e0, this);
    }
    sect.kill();
    ini.FUN_0091cde3();
    dir.kill();
}
#pragma code_seg()

