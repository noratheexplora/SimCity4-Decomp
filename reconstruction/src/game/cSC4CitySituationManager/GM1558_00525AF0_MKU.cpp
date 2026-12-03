//@@block 00525AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Y15_00525AF0 { V4 V1 V1 V1 virtual int Prio(); };
struct O15_00525AF0 { V1 V1 V1 virtual Y15_00525AF0* Get(); };
struct N15_00525AF0 { N15_00525AF0* next; N15_00525AF0* prev; O15_00525AF0* v; };
struct L15_00525AF0 { N15_00525AF0* head; };
__forceinline bool Less15_00525AF0(O15_00525AF0* a, O15_00525AF0* b)
{
	if (a == 0) return b != 0;
	if (b == 0) return false;
	Y15_00525AF0* ya = a->Get();
	int kb = b->Get()->Prio();
	return ya->Prio() < kb;
}
__forceinline void Transfer15_00525AF0(N15_00525AF0* pos, N15_00525AF0* f, N15_00525AF0* l)
{
	if (pos != l) {
		l->prev->next = pos;
		f->prev->next = l;
		pos->prev->next = f;
		N15_00525AF0* t = pos->prev;
		pos->prev = l->prev;
		l->prev = f->prev;
		f->prev = t;
	}
}
#pragma code_seg(".text$00525AF0")
void Merge15_00525AF0(L15_00525AF0* a, L15_00525AF0* b)
{
    // KEEP-WORSE: first2 advances after a transfer (draft lost it)
    N15_00525AF0* l1 = a->head;
    N15_00525AF0* f1 = l1->next;
    {
        N15_00525AF0* l2 = b->head;
        N15_00525AF0* f2 = l2->next;
        while (f1 != l1)
        {
            if (f2 == l2)
            {
                return;
            }
            if (f2->v)
            {
                if (!f1->v)
                    goto nl;
                if ((f2->v->Get())->Prio() < (f1->v->Get()->Prio()))
                    goto tr;
            }
            else
            {
                if (f1->v)
                    goto tr;
            }
        nl:
            f1 = f1->next;
            continue;
        tr:
            {
                N15_00525AF0* nx = f2->next;
                Transfer15_00525AF0(f1, f2, nx);
                f2 = nx;
            }
        }
        if (f2 != l2)
        {
            Transfer15_00525AF0(l1, f2, l2);
        }
    }
}
#pragma code_seg()



