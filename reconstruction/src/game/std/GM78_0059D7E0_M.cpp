struct G78O_0059D7E0 { virtual void v0(); virtual void AddRef(); };
struct G78_0059D7E0 {
	int pad; G78O_0059D7E0 **finish; G78O_0059D7E0 **eos;
	void Ins_00430A90(G78O_0059D7E0 **, G78O_0059D7E0 **, char *, int, int);
	void Push(G78O_0059D7E0 **x);
};
#pragma code_seg(".text$0059D7E0")
void G78_0059D7E0::Push(G78O_0059D7E0 **x)
{
	if (finish != eos) {
		if (finish) {
			G78O_0059D7E0 *p = *x;
			*finish = p;
			if (p) p->AddRef();
		}
		++finish;
	} else {
		char flag = 0;
		Ins_00430A90(finish, x, &flag, 1, 1);
	}
}
#pragma code_seg()
