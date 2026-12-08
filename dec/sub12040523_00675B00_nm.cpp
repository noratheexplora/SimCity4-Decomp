struct L;struct P;
struct P { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void s55(int,int,int); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void s68(int,int); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103(); virtual void f104(); virtual void f105(); virtual void s106(int); };
struct L { virtual void f0(); virtual void f1(); virtual void s2(); virtual P* s3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void s8(int); virtual void f9(); virtual void f10(); virtual void f11(); virtual void s12(int); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void s18(int); };
struct Q { virtual void f0(); virtual void f1(); virtual void f2(); virtual char s3(unsigned,unsigned,L**); };
struct T { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void s14(P*); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual int s41(int); virtual int s42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void s68(int,int); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103(); virtual void f104(); virtual void f105(); virtual void s106(int); virtual void f107(); virtual int s108(int,int,int); };
struct W : T { char pad[0xd8-4]; int a, b, c; char F_00675B00(); };
char __cdecl Chk_0099BC31();
Q *__cdecl G_0090DDF1();


#pragma code_seg(".text$00675B00")
char W::F_00675B00()
{
    if (Chk_0099BC31())
        return 1;
    a = s108(0, 0, 0);
    b = s108(0, 0, 0x80);
    c = s108(0xff, 0xff, 0xff);
    int e = s108(0xe0, 0xe0, 0xe0);
    int k = s108(0, 0, 0);
    s106(e);
    s68(0x800, 0);
    s68(0x10000, 1);
    L *l = 0;
    if (G_0090DDF1()->s3(0xc2afa76e, 0xc2afa76f, &l))
    {
        P *p = l->s3();
        int t = s42();
        p->s55(0, 0, s41(t));
        p->s106(e);
        p->s68(0x800, 0);
        l->s8((unsigned short)k);
        l->s18(0);
        l->s12(0xf);
        s14(p);
        l->s2();
    }
    return 1;
}





#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// improves: 00675B00
