//@@block 0067A960
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct O15S {
    char* b; char* e; char* cap;
    void CtorSub(const O15S* s, int pos, int n, char* d);
    void CtorRange(const char* b, const char* e, char* d);
    void AssignR(char* b, char* e, char* d);
    int FindFirstOf(const char* s, int pos);
    __forceinline void AssignS(const O15S& o, char* b, char* d) { if (&o != this) AssignR(b, o.e, d); }
};
struct O15V { void* vt; };
struct O15Rz : O15V, O15S {
    int m10;
    void CopySub(O15Rz* o, int pos, int n);
    O15Rz* Right(O15Rz* out, int n);
    O15Rz* Left(O15Rz* out, int n);
    void Assign(O15Rz* o);
};
extern void* g_a80810[];
extern char g_a80bf0[];
void O15_Free(void* p);
#pragma code_seg(".text$0067A960")
O15Rz* O15_NextToken(O15Rz* ret, O15Rz* src, const char* delims)
{
    char d;
    {
        O15Rz tok;
        O15S* sp = src;
        tok.CtorSub(sp, 0, -1, &d);
        tok.vt = g_a80810;
        tok.m10 = 0;
        {
            O15Rz t;
            t.e = 0;
            t.cap = 0;
            t.CtorRange(g_a80bf0, g_a80bf0, &d);
            src->AssignS(t, t.b, &d);
            char* tb = t.b;
            if (tb)
            {
                O15_Free(tb);
            }
            t.b = 0;
        }
        const char* c_103 = delims;
        if (c_103 && strlen(c_103) != 0)
        {
            int pos = tok.FindFirstOf(c_103, 0);
            if (pos == -1)
            {
                ret->CopySub(&tok, 0, -1);
            }
            else
            {
                {
                    O15Rz tmp;
                    O15Rz* a_17 = tok.Right(&tmp, (tok.e - tok.b) - pos - 1);
                    src->Assign(a_17);
                    tmp.vt = g_a80810;
                    if (tmp.b)
                    {
                        O15_Free(tmp.b);
                    }
                    tok.Assign(tok.Left(&tmp, pos));
                    tmp.vt = g_a80810;
                    if (tmp.b)
                    {
                        O15_Free(tmp.b);
                    }
                }
                ret->CopySub(&tok, 0, -1);
            }
            tok.vt = g_a80810;
        }
        else
        {
            O15S& ts = tok;
            char* a_31 = &d;
            (*ret).CtorSub(&ts, 0, -1, a_31);
            ret->vt = g_a80810;
            ret->m10 = 0;
            tok.vt = g_a80810;
        }
        if (tok.b)
        {
            O15_Free(tok.b);
            return ret;
        }
    }
    return ret;
}
#pragma code_seg()


// submitted: wave13-a; model claude-opus-5-5
// fixes-bug: best draft reads t.b into tb before the string temp is constructed (uninitialised read) and frees that stale pointer
// improves: 0067A960
