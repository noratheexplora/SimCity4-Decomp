//@@block 0068C180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct P16 { V1 V1 virtual void Release(); };
struct Src16 { virtual void QI(int, P16**); };
struct Svc16 {
	V4 V1 virtual int Do(P16*, P16*, int, int, int);
	V1 V1 V1 virtual int Get24(P16*);
	V4 V4 V1 V1 V1 virtual int Get54();
};
#pragma code_seg(".text$0068C180")
int FUN_0068c180(Src16* a1, int a2, Src16* a3, int a4, int a5, Svc16* s)
{
	if (a1 == 0 || s == 0) return 0;
	int id = s->Get54();
	P16* l = 0;
	P16* m = 0;
	a1->QI(1, &l);
	if (a3 != 0) {
		if (m != 0) {
			P16* t = m;
			m = 0;
			t->Release();
		}
		a3->QI(1, &m);
		id = s->Get24(m);
	}
	if (id != 0) {
		int r = s->Do(l, (P16*)a2, id, a4, a5);
		if (m) m->Release();
		if (l) l->Release();
		return r;
	}
	if (m) m->Release();
	if (l) l->Release();
	return 0;
}
#pragma code_seg()








