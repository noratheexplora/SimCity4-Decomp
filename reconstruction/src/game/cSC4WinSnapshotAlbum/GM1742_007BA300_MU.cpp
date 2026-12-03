void* __cdecl FUN_0090cf54_007BA300(unsigned int);
void __cdecl FUN_0090cf63_007BA300(void*);
extern char DAT_00a80810_007BA300;
struct SB16_007BA300 {
    char *b, *e, *c;
    SB16_007BA300() : b(0), e(0), c(0) { char *p = (char *)FUN_0090cf54_007BA300(8); b = p; e = p; c = p + 8; *p = 0; }
    ~SB16_007BA300() { if (b) FUN_0090cf63_007BA300(b); }
};
struct Str16_007BA300 { void *vt; SB16_007BA300 s; int m; Str16_007BA300() { vt = &DAT_00a80810_007BA300; m = 0; } ~Str16_007BA300() { vt = &DAT_00a80810_007BA300; } };
#include <vector>
struct Vec16_007BA300 { unsigned x; std::vector<char> v; };
struct File16_007BA300 { char d[0x80]; File16_007BA300(Str16_007BA300 *p); ~File16_007BA300(); char Open(int a, int b, int c); char SetLength(int n); int Seek(int pos); char Write(const void *p, int n); char Close(); };
char __cdecl FUN_0091a1a6_007BA300(Str16_007BA300 *p);
struct Alb16_007BA300 { void GetPath(int a, Str16_007BA300 *out); char Save(int a, Vec16_007BA300 *d); };
#pragma code_seg(".text$007BA300")
char Alb16_007BA300::Save(int a, Vec16_007BA300 *d)
{
    Str16_007BA300 path;
    GetPath(a, &path);
    if (d->v.size())
    {
        File16_007BA300 f(&path);
        if (f.Open(2, 3, 1))
        {
            f.SetLength(0);
            f.Seek(0);
            f.Write(d->v.begin(), d->v.size());
            f.Close();
        }
        else
            return 0;
    }
    else
    {
        FUN_0091a1a6_007BA300(&path);
    }
    return 1;
}
#pragma code_seg()
