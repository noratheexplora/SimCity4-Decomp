//@@block 005FA340
typedef unsigned int uint;
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
extern "C" int __cdecl sprintf(char*, const char*, ...);
extern void* PTR_FUN_00a80810;
void __cdecl RzDeleteJ(void*);
void __cdecl Memset8J(int, int, int);
void __cdecl IllegalInstrJ();
struct StrJ { char* b; char* e; char* c; void Init(const char*, int, int, char*); };
struct RzJ { void* vp; StrJ s; int rc; void MakeLower(); };
char __cdecl CmpJ(StrJ*, const char*);
struct ArgJ { int vp; char* b; char* e; };
#pragma code_seg(".text$005FA340")
void FUN_005fa340(ArgJ* a)
{
    char dummy;
    RzJ s;
    char buf[1024];
    s.s.Init(a ? (const char*)&a->b : 0, 0, -1, &dummy);
    s.vp = &PTR_FUN_00a80810;
    s.rc = 0;
    s.MakeLower();
    int len = s.s.e - s.s.b;
    if (len == 0x10 && memcmp(s.s.b, "access violation", 0x10) == 0)
    {
        goto av;
    }
    if (len == 2 && memcmp(s.s.b, "av", 2) == 0)
    {
        goto av;
    }
    {
        if (!(CmpJ(&s.s, "illegal instruction") || CmpJ(&s.s, "ii")))
        {
            if (!(CmpJ(&s.s, "division by zero") || CmpJ(&s.s, "dz")))
            {
                if (!(CmpJ(&s.s, "stack overflow") || CmpJ(&s.s, "so")))
                {
                    if (CmpJ(&s.s, "stack trash") || CmpJ(&s.s, "st"))
                    {
                        Memset8J(0, 0, 0x800);
                    }
                }
                else
                {
                    sprintf(buf, "");
                    FUN_005fa340(a);
                }
            }
            else
            {
                int d = a->e - a->b;
                int q = 1 / d;
                int r = 7 / q;
                sprintf(buf, "", 1, d, r);
            }
        }
        else
        {
            IllegalInstrJ();
        }
    }
    goto done;
    av:
    {
        char* p = (char*)0xfe000000;
        *p = 0;
        sprintf(buf, "", p);
    }
    done:
    s.vp = &PTR_FUN_00a80810;
    if (s.s.b)
    {
        RzDeleteJ(s.s.b);
    }
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft jumps to the access-violation block whenever len != 16 (cond 'len != 0x10 || ...'); orig only when len==16 && memcmp==0 (0x5FA390 jne next test)
// improves: 005FA340
