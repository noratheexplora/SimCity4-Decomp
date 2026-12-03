struct G76B_006E9EA0 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){} virtual void d14(){} virtual bool S15(int a); };
struct G76A_006E9EA0 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual G76B_006E9EA0 *S9(); };
struct G76E_006E9EA0 { char pad[0x18]; char flag; };
struct G76W_006E9EA0 {
	char pad[0x34];
	int f34;
	G76E_006E9EA0 *Find_006E9400(G76A_006E9EA0 *a);
	void Do_006E9D70(G76E_006E9EA0 *e);
	void Msg(G76A_006E9EA0 *a, int u, int id);
};
#pragma code_seg(".text$006E9EA0")
void G76W_006E9EA0::Msg(G76A_006E9EA0 *a, int u, int id)
{
	if (id == 5) {
		if (a) {
			G76B_006E9EA0 *b = a->S9();
			if (b) {
				if (b->S15(f34)) {
					G76E_006E9EA0 *e = Find_006E9400(a);
					if (e) {
						if (e->flag == 0) Do_006E9D70(e);
						else e->flag = 0;
					}
				}
			}
		}
	}
}
#pragma code_seg()
