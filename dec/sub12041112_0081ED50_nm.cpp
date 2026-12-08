//@@block 0081ED50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a916bc[];
extern char DAT_00a916bd[];
extern "C" char* FUN_004426c0(char*, char*, char*, char*, unsigned);
struct Str724 {
    char* b; char* e; char* c;
    void FUN_0044ed40(Str724*, int, int);
    bool FUN_004425c0(int, int);
};
struct InB724 { V16 V1 virtual void append(char*, unsigned); };
struct In724 : InB724 { Str724 s; };
struct Out724 { void* vt; Str724 s; void FUN_00424380(In724*); };
struct Stream724 { V64 V1 virtual char read(char*, unsigned*); };
#pragma code_seg(".text$0081ED50")
char __stdcall FUN_0081ed50(Stream724* st, Out724* out, In724* in, unsigned limit)
{
    Str724* oi = &out->s;
    unsigned n;
    char local[0x200];
    char* e;
    char* b;
    char* p;
    int idx;
    if (oi->b != oi->e)
    {
        *oi->b = 0;
        oi->e = oi->b;
    }
    Str724* buf = &in->s;
    for (;;)
    {
        e = buf->e;
        b = buf->b;
        if ((unsigned)(e - b) >= 1)
        {
            p = FUN_004426c0(b, e, DAT_00a916bc, DAT_00a916bd, n);
            if (p != e)
            {
                char* c_83 = b;
                idx = p - c_83;
                if (idx != -1)
                {
                    goto found1;
                }
            }
        }
        if ((unsigned)(buf->e - buf->b) >= limit)
        {
            goto toolong;
        }
        n = 0x200;
        unsigned* a_84 = &n;
        if (!st->read(local, a_84))
        {
            goto eof;
        }
        in->append(local, n);
        e = buf->e;
        b = buf->b;
        if ((unsigned)(e - b) < 1)
        {
            continue;
        }
        p = FUN_004426c0(b, e, DAT_00a916bc, DAT_00a916bd, n);
        if (p == e)
        {
            continue;
        }
        idx = p - b;
        if (idx == -1)
        {
            continue;
        }
        break;
    }
    if ((unsigned)(e - buf->b) >= 2 && buf->b[idx - 1] == '\r')
    {
        goto cr;
    }
    oi->FUN_0044ed40(buf, 0, idx);
    buf->FUN_004425c0(0, idx + 1);
    return 1;
    found1:
    char* c_39 = buf->b;
    if ((unsigned)(buf->e - c_39) >= 2 && c_39[idx - 1] == '\r')
    {
        oi->FUN_0044ed40(buf, 0, idx - 1);
        cr:
        buf->FUN_004425c0(0, (idx + 1));
        return 1;
    }
    oi->FUN_0044ed40(in ? buf : 0, 0, idx);
    buf->FUN_004425c0(0, idx + 1);
    return 1;
    toolong:
    oi->FUN_0044ed40(in ? buf : 0, 0, limit);
    return 1;
    eof:
    char r_199;
    if (buf->b != buf->e)
    {
        out->FUN_00424380(in);
        r_199 = 1;
    }
    else
    {
        r_199 = 0;
    }
    return r_199;
}
#pragma code_seg()





// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: eof path compared an uninitialised c_39 (declared at the found1 label) with buf->e; the asm (81EECB) re-reads in->s.b != in->s.e. Also removes volatile.
// improves: 0081ED50
