//@@block 00676F00
typedef unsigned int uint;
#pragma intrinsic(strlen)
extern "C" uint __cdecl strlen(const char*);
extern "C" void* __cdecl memmove(void*, const void*, uint);
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
struct Node { int color; Node* parent; Node* left; Node* right; };
struct Str {
  char* start; char* finish; char* eos;
  int FUN_00497420(int, int, Str*);
  int FUN_006761d0(int, int, Str*, int, int);
};
__forceinline char* StrInit(Str* t, const char* s)
{
  char* st = 0;
  t->start = st;
  t->eos = st;
  const char* e = s + strlen(s);
  uint n = e - s;
  uint cap = n + 1;
  if (cap <= 0xffffffffu && cap > 0) {
    st = (char*)FUN_0090cf54(cap);
    t->start = st;
    t->eos = st + cap;
  } else {
    FUN_009dd1d0("basic_string");
  }
  char* p;
  if (e == s) p = st;
  else p = (char*)memmove(st, s, n) + n;
  *p = 0;
  t->finish = p;
  return st;
}
struct It {
  Node* n;
  It() {}
  It(Node* p) : n(p) {}
  It(const It& o) : n(o.n) {}
  It& FUN_005d17c0();
};
struct P {
  It a, b;
  P(const It& x, const It& y) : a(x), b(y) {}
};
int FUN_0046f860(It*, It*, char*);
short FUN_00676060(It*, int, char*);
It FUN_00676830(It, It, const char**, void*, int);
It FUN_006769b0(It, It, const char**, void*, int);
#pragma code_seg(".text$00676F00")
P FUN_00676f00(It first, It last, const char** key, void* cmp)
{
    char tag;
    int len = FUN_0046f860(&first, &last, &tag);
    if (len <= 0)
    {
        return P(first, first);
    }
    do
    {
        It mid;
        unsigned half = len >> 1;
        mid.n = first.n;
        FUN_00676060(&mid, half, &tag);
        Str t;
        char* st = StrInit(&t, *key);
        bool less = ((Str*)((char*)mid.n + 0x10))->FUN_00497420(0, t.finish - st, &t) < 0;
        if (st)
        {
            FUN_0090cf63(st);
        }
        if (less)
        {
            Node* x = mid.n;
            if (x->right)
            {
                x = x->right;
                while (x->left)
                {
                    x = x->left;
                }
            }
            else
            {
                Node* y = x->parent;
                while (x == y->right)
                {
                    x = y;
                    y = y->parent;
                }
                if (x->right != y)
                {
                    x = y;
                }
            }
            first.n = x;
            len += -1 - half;
        }
        else
        {
            Str t2;
            const char* a_95 = *key;
            char* st2 = StrInit(&t2, a_95);
            int n2 = t2.finish - st2;
            Str* a_49 = (Str*)((char*)mid.n + 0x10);
            if ((t2.FUN_006761d0(0, n2, a_49, 0, n2) < 0))
            {
                len = half;
            }
            else
            {
                void* c_301 = cmp;
                It lb = FUN_00676830(first, mid, key, c_301, 0);
                FUN_00676060(&first, len, &tag);
                Node* inc = mid.FUN_005d17c0().n;
                It ub = FUN_006769b0(It(inc), first, key, c_301, 0);
                return P(lb, ub);
            }
            if (st2)
            {
                FUN_0090cf63(st2);
            }
        }
    }
    while (len > 0);
    return P(first, first);
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: FUN_0046f860 (distance) was declared returning char, so the draft sign-extends al; the original uses the full eax (test eax,eax; jg)
// improves: 00676F00
