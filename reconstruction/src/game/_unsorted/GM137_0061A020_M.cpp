struct G137P_0061A020 {
	virtual void s0(); virtual void AddRef(); virtual void Release();
	 virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35(); virtual void t36(); virtual void t37(); virtual void t38(); virtual void t39(); virtual void t40(); virtual void t41(); virtual void t42(); virtual void t43(); virtual void t44(); virtual void t45(); virtual void t46(); virtual void t47(); virtual void t48(); virtual void t49(); virtual void t50(); virtual void t51(); virtual void t52(); virtual void t53(); virtual void t54(); virtual void t55(); virtual void t56(); virtual void t57(); virtual void t58(); virtual void t59(); virtual void t60(); virtual void t61(); virtual void t62(); virtual void t63(); virtual void t64(); virtual void t65(); virtual void t66(); virtual void t67(); virtual void t68(); virtual void t69(); virtual void t70(); virtual void t71(); virtual void t72(); virtual void t73(); virtual void t74(); virtual void t75(); virtual void t76(); virtual void t77(); virtual void t78(); virtual void t79(); virtual void t80(); virtual void t81(); virtual void t82(); virtual void t83(); virtual void t84(); virtual void t85(); virtual void t86(); virtual void t87(); virtual void t88(); virtual void t89(); virtual void t90(); virtual void t91(); virtual void t92(); virtual void t93(); virtual void t94(); virtual void t95(); virtual void t96(); virtual void t97(); virtual void t98();
	virtual void Set(void* p, int n);
};
struct G137S_0061A020 {
	 virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13();
	virtual void Post(unsigned id, G137P_0061A020* p, int z);
};
void* G137Alloc_005E55E0(unsigned n);
struct G137O_0061A020 { G137P_0061A020* Ctor_009166D4(); };
struct G137N_0061A020 {
	char pad[0xc];
	G137S_0061A020 s;
	void SetTypes(int a, int b);
};
#pragma code_seg(".text$0061A020")
void G137N_0061A020::SetTypes(int a, int b)
{
	int loc[2];
	loc[0] = a;
	loc[1] = b;
	G137O_0061A020* o = (G137O_0061A020*)G137Alloc_005E55E0(0x14);
	G137P_0061A020* p = o ? o->Ctor_009166D4() : 0;
	if (p) p->AddRef();
	p->Set(loc, 2);
	s.Post(0x4835c6a7, p, 0);
	p->Release();
}
#pragma code_seg()
