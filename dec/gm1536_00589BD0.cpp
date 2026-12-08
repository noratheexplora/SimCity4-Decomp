//@@block 00589BD0
extern "C" void* __cdecl FUN_0090cf54(unsigned);
extern "C" void* __fastcall FUN_009eeb70(void*, const void*, unsigned);
extern "C" void __cdecl FUN_009dd1d0(const char*);
extern char DAT_00a806f0[];
struct Al { int _pad_prm[1]; };
struct Str {
	char* b; char* e; char* c;
	int FUN_00408420(const char*, const char*, Al*);
};
struct Node { Node* next; Str s; int val; };
struct Vec {
	Node** b; Node** e; Node** c;
	__forceinline Node** erase(Node** f, Node** l) {
		Node** r;
		if (l == e) r = f;
		else { unsigned n = (char*)e - (char*)l; r = (Node**)((char*)FUN_009eeb70(f, l, n) + n); }
		return r;
	}
	__forceinline Node*& operator[](unsigned i) { return b[i]; }
	void FUN_0045d4f0(unsigned);
	int FUN_004fba20(Node**, unsigned, Node**);
};
struct H { int vt; Vec v; unsigned size; void copy(H* o); };
#pragma code_seg(".text$00589BD0")
void H::copy(H* o)
{
    char *d;
    v.e = v.erase(v.b, v.e);
    v.FUN_0045d4f0(o->v.e - o->v.b);
    {
        Node* z = 0;
        unsigned a_24 = o->v.e - o->v.b;
        v.FUN_004fba20(v.e, a_24, &z);
    }
    for (unsigned i = 0; i < (unsigned)(o->v.e - o->v.b); i++)
    {
        Node* s = o->v.b[i];
        if (s != 0)
        {
            Node* volatile n = (Node*)FUN_0090cf54(0x14);
            Str* ns = &n->s;
            n->next = 0;
            if (ns != 0)
            {
                Al al;
                ns->FUN_00408420(s->s.b, s->s.e, &al);
                n->val = s->val;
                ns->c = 0;
                char* *ps_e = &ns->e;
                ns->b = 0;
                *ps_e = 0;
            }
            v[i] = n;
            Node* tail = n;
            for (s = s->next; s != 0; s = s->next)
            {
                Node* m = (Node*)FUN_0090cf54(0x14);
                Str* ms = &m->s;
                tail->next = m;
                m->next = 0;
                if (0 != ms)
                {
                    ms->b = 0;
                    ms->e = 0;
                    ms->c = 0;
                    char* src = s->s.b;
                    unsigned len = s->s.e - src;
                    unsigned cap = len + 1;
                    if (cap > (unsigned)-1 || cap <= 0)
                    {
                        FUN_009dd1d0(DAT_00a806f0);
                    }
                    else
                    {
                        char* mem = (char*)FUN_0090cf54(cap);
                        ms->b = mem;
                        ms->e = mem;
                        ms->c = mem + cap;
                    }
                    d = ms->b;
                    for (int k = len; k > 0; k--)
                    {
                        *d++ = *src++;
                    }
                    ms->e = d;
                    *d = 0;
                    m->val = s->val;
                }
                Node* c_688 = *(Node* volatile*)&m;
                tail = c_688;
            }
        }
    }
    size = o->size;
}
#pragma code_seg()



