//@@block 00663D80
typedef unsigned unsigned uint;
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
struct Str { char* b; char* e; char* c; };
struct T {
  void* volatile vt; char* b; char* e; char* c; int x;
  inline T(char* buf, char* end) {
    b = 0;
    e = 0;
    uint size = end - buf;
    uint lim = 0xffffffff;
    c = 0;
    const uint* pn = &size;
    if (!(size < lim)) pn = &lim;
    int n = *pn;
    uint cap = n + 1;
    if (cap <= 0xffffffff && cap > 0) {
      char* p = (char*)FUN_0090cf54(cap);
      b = p;
      e = p;
      c = p + cap;
    } else {
      FUN_009dd1d0("basic_string");
    }
    char* d = b;
    char* s = buf;
    for (; n > 0; --n) { *d = *s; ++s; ++d; }
    e = d;
    *d = 0;
    vt = (void*)0xa80700;
    vt = (void*)0xa807a0;
    vt = (void*)0xa80810;
    x = 0;
  } int _pad_prm[4]; };
struct T * __stdcall FUN_00662920(T*, T*, T*);
T* FUN_00663570(T*, T*, T, int);
long FUN_00663b70(T*, T*, T*, int, int);
#pragma code_seg(".text$00663D80")
void FUN_00663d80(T* first, T* last, int dummy, int depth, int comp)
{
    while (last - first > 16)
    {
        uint lim = 0xffffffff;
        --depth;
        T* c_11 = last;
        if (depth == 0)
        {
            FUN_00663b70(first, last, last, 0, comp);
            return;
        }
        T* a_51 = c_11 - 1;
        T* m = FUN_00662920(first, first + (c_11 - first) / 2, a_51);
        Str* volatile p = m ? (Str*)((char*)m + 4) : 0;
        char* sb = p->b;
        uint size = p->e - sb;
        const uint* pn = &size;
        char* buf = 0;
        dummy = (int)((sb + *pn) - sb);
        uint cap = dummy + 1;
        if (!(size < lim))
        {
            pn = &lim;
        }
        if (cap > 0xffffffff || cap <= 0)
        {
            FUN_009dd1d0("basic_string");
        }
        else
        {
            buf = (char*)FUN_0090cf54(cap);
        }
        char* d = buf;
        *d = 0;
        T* c_259 = *(T* volatile*)&last;
        if (dummy > 0)
        {
            do
            {
                *d = d[(sb - buf)];
                ++d;
            }
            while (--dummy);
        }
        T* c_287 = *(T* volatile*)&(*(T* volatile*)&last);
        T* cut = FUN_00663570(first, c_287, T(buf, d), comp);
        if (buf)
        {
            FUN_0090cf63(buf);
        }
        FUN_00663d80(cut, c_287, 0, depth, comp);
        last = cut;
    }
}
#pragma code_seg()



