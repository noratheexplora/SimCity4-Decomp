//@@block 0081B7A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" uint __stdcall strlen(const char*);
#pragma intrinsic(strlen)
struct Str81 { char* b; char* e; char* c; };
struct Sock81 { V16 V4 V4 V1 V1 virtual char s26(int); V16 V4 V4 V4 V1 V1 virtual char s57(); V4 V1 V1 V1 virtual char s65(char*, int*); };
struct Log81 { V16 virtual void s16(char*, int); };
struct Conn81 { char pad[5]; char b5; char b6; };
struct Res81 { int a; int st; int t8; };
extern char DAT_00abfd0c[];
int __cdecl ABI_004426c0(char*, char*, char*, char*, int);
long __cdecl FID_conflict___time32(long*);
struct TC_0040ebc0_3 { int FUN_0040ebc0(char*, char*, char*); };
struct TC_0044d3a0_2 { int FUN_0044d3a0(char*, char*); };
struct TC_004425c0_2 { int FUN_004425c0(int, int); };
struct TC_0081acf0_1 { int FUN_0081acf0(Str81*); };
struct TC_00817f60_0 { int FUN_00817f60(); };
struct TC_00408a70_3 { int FUN_00408a70(char*, char*, char*); };
__forceinline uint Find81(Str81* s, int d)
{
    uint n = strlen(DAT_00abfd0c);
    char* e = s->e;
    char* b = s->b;
    char* r;
    if (n > (uint)(e - b) || (r = (char*)ABI_004426c0(b, e, DAT_00abfd0c, DAT_00abfd0c + n, d)) == e)
        return (uint)-1;
    return r - b;
}
struct TS_0081B7A0 {
    int FUN_0081b7a0(Conn81* c, char* m, Res81* r, char flag);
    char pad[0x68];
    char b68;
    char pad2[0x94 - 0x69];
    Log81* log;
    char pad3[0xe0 - 0x98];
    int e0;
    int e4;
    int e8;
};
#pragma code_seg(".text$0081B7A0")
int TS_0081B7A0::FUN_0081b7a0(Conn81* c, char* m, Res81* r, char flag)
{
    char err = 0;
    int nread;
    char buf[0x400];
    do
    {
        if (c->b6)
        {
            goto L55;
        }
        if (c->b5)
        {
            goto L47;
        }
        Str81* s = (Str81*)(m + 0x4c);
        uint pos = Find81(s, nread);
        if (pos >= (uint)(s->e - s->b))
        {
            do
            {
                if (c->b6 || c->b5)
                {
                    break;
                }
                if ((uint)(e0 + r->t8) < (uint)FID_conflict___time32(0))
                {
                    r->st = 5;
                    err = 1;
                    break;
                }
                Sock81* k = (Sock81*)((char*)c + 0xc);
                if (k->s26(1000) || !k->s57())
                {
                    nread = 0x400;
                    if (!k->s65(buf, &nread))
                    {
                        err = 1;
                        break;
                    }
                    if (nread)
                    {
                        if (b68)
                        {
                            int n = nread;
                            if (n == -1)
                            {
                                n = strlen(buf);
                            }
                            log->s16(buf, n);
                        }
                        e8 += nread;
                        ((TC_0040ebc0_3*)s)->FUN_0040ebc0(buf, buf + nread, &err);
                    }
                    pos = Find81(s, nread);
                }
            }
            while (pos >= (uint)(s->e - s->b));
        }
        if (pos < (uint)(s->e - s->b))
        {
            Str81* body = (Str81*)(m + 0x68);
            char* f = s->b + pos + 4;
            ((TC_0044d3a0_2*)body)->FUN_0044d3a0(f, f + (s->e - s->b - pos - 4));
            ((TC_004425c0_2*)s)->FUN_004425c0(pos + 4, s->e - s->b - pos - 4);
            char* c_32 = m;
            ((TC_0081acf0_1*)c_32)->FUN_0081acf0(s);
            int st = ((TC_00817f60_0*)c_32)->FUN_00817f60();
            if (flag && st >= 100 && st <= 199)
            {
                ((TC_004425c0_2*)s)->FUN_004425c0(0, -1);
                if (body != s)
                {
                    ((TC_00408a70_3*)s)->FUN_00408a70(body->b, body->e, &err);
                }
                ((TC_004425c0_2*)body)->FUN_004425c0(0, -1);
            }
            else
            {
                if (st != 0 && !c->b6 && !c->b5)
                {
                    return st;
                }
                break;
            }
        }
    }
    while (!err);
    L47:
    if (c->b6 || c->b5)
    {
        L55:
        r->st = 7;
    }
    c->b6 = 0;
    return 0;
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
// fixes-bug: best draft calls log->Write(buf,n) before the n==-1 strlen fallback; original computes strlen first (and the best draft relies on volatile)
// improves: 0081B7A0
