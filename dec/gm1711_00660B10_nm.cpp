// NM 00660B10: frame 0x20 fixed (removed _pad_prm[11]/[8], a_26/c_55/c_188 junk, ISet = {hdr,cnt,tail}); remains the live 'dec edi' (--n) which our compiler drops, and jump targets shifted by 1 byte; size 295 -> 287 (orig 288)
//@@block 00660B10
void* __cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
struct RbN { char col; RbN* par; RbN* l; RbN* r; int v; };
struct PairIt { RbN* n; char ok; };
struct ISet { RbN* hdr; int cnt; int tail; unsigned ins(PairIt* ret, const int* v); void erase_sub(RbN* n); };
struct CB10 {
    char p0[5]; char m5; char p6[0x32]; int m38;
    char f6606e0(); char f65ed80(int* a, int* b, char* flag); char f660390(ISet* s);
    void f660130(int a, unsigned char b); void f65fbe0(); void f6608c0();
    char Run();
};
#pragma code_seg(".text$00660B10")
char CB10::Run()
{
    PairIt pr;
    ISet s;
    s.hdr = 0;
    s.hdr = (RbN*)FUN_0090cf54(0x14);
    s.cnt = 0;
    s.hdr->col = 0;
    s.hdr->par = 0;
    s.hdr->l = s.hdr;
    s.hdr->r = s.hdr;
    char c = f6606e0();
    int n = m38;
    m5 = c;
    while (c && m38 != 0)
    {
        if (n <= 0)
        {
            m5 = 0;
            break;
        }
        char flag;
        int a, b;
        c = f65ed80(&a, &b, &flag);
        m5 = c;
        if (c)
        {
            if (flag)
            {
                s.ins(&pr, &a);
                m5 = f660390(&s);
                --n;
            }
            if (m5)
            {
                f660130(a, b);
            }
            else
            {
                break;
            }
            n = m38;
        }
        c = m5;
    }
    f65fbe0();
    if (m5 == 0)
    {
        f6608c0();
    }
    char ret = m5;
    if (s.cnt)
    {
        s.erase_sub(s.hdr->par);
        s.hdr->l = s.hdr;
        s.hdr->par = 0;
        s.hdr->r = s.hdr;
        s.cnt = 0;
    }
    if (s.hdr != 0)
    {
        FUN_0090cf63(s.hdr);
    }
    return ret;
}
#pragma code_seg()
