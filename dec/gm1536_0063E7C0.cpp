//@@block 0063E7C0
extern "C" void* __cdecl FUN_0090cf54(unsigned);
extern "C" void* __fastcall FUN_009eeb70(void*, const void*, unsigned);
extern char PTR_FUN_00a80810[];
struct Al {};
struct Str {
	char* b; char* e; char* c;
	int FUN_00408420(const char*, const char*, Al*);
};
struct A1 { int d[3]; int FUN_0063c150(const A1*); };
struct A2 { int d[3]; unsigned FUN_00464760(const A2*); };
struct Two {
	A1 a; A2 a2;
	__forceinline void cp(const Two* o) { a.FUN_0063c150(&o->a); a2.FUN_00464760(&o->a2); }
};
struct Der {
	void* vt;
	Str s;
	int z;
	Two t;
	int FUN_0063d940(const void*);
};
struct Node { Node* next; Der d; };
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
#pragma code_seg(".text$0063E7C0")
void H::copy(H* o)
{
    {
        Str *sd;
        v.e = v.erase(v.b, v.e);
        v.FUN_0045d4f0(o->v.e - o->v.b);
        {
            Node* z = 0;
            v.FUN_004fba20(v.e, o->v.e - o->v.b, &z);
        }
        for (unsigned i = 0; i < (unsigned)(o->v.e - o->v.b); i++)
        {
            Node* s = o->v.b[i];
            if (0 != s)
            {
                Node* n = (Node*)FUN_0090cf54(0x30);
                Der* nd = &n->d;
                v[i] = n;
                n->next = 0;
                if (nd != 0)
                {
                    nd->FUN_0063d940(&s->d);
                }
                {
                    Node* tail = n;
                    for (s = s->next; s != 0; s = s->next)
                    {
                        Der* q = &s->d;
                        Node* volatile m = (Node*)FUN_0090cf54(0x30);
                        m->next = 0;
                        Der* dd = &m->d;
                        tail->next = m;
                        if (0 != dd)
                        {
                            sd = &dd->s;
                            sd->b = 0;
                            sd->e = 0;
                            sd->c = 0;
                            {
                                Str* sq = q ? &q->s : 0;
                                unsigned lim = (unsigned)-1;
                                char* b0 = sq->b;
                                unsigned len = sq->e - b0;
                                unsigned* pm = &len;
                                if (len < lim == 0)
                                {
                                    pm = &lim;
                                }
                                {
                                    Al al;
                                    char* c_496 = *(char* volatile*)&b0;
                                    sd->FUN_00408420(c_496, c_496 + *pm, &al);
                                }
                            }
                            dd->vt = PTR_FUN_00a80810;
                            dd->z = 0;
                            dd->t.cp(&q->t);
                        }
                        tail = m;
                    }
                }
            }
        }
    }
    size = o->size;
}
#pragma code_seg()




