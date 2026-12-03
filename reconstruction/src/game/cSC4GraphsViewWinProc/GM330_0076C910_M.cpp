extern char DAT_00a80810[];
struct T76C910_0076C910 { void* vp; char* b; int c[6]; T76C910_0076C910* Ctor_00603580(unsigned a, char* b2, int one); };
struct Ent76C910_0076C910 { char* s; int a, b; };
extern Ent76C910_0076C910 DAT_00b0da58[];
void __cdecl FUN_0090cf63(void* p);
struct Q1_0076C910 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Use(T76C910_0076C910* x); };
struct P20_0076C910 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36();  virtual char QI(unsigned a, unsigned b, Q1_0076C910** out); };
struct P24_0076C910 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void q30(); virtual void q31(); virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35(); virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39(); virtual void q40(); virtual void q41(); virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45(); virtual void q46(); virtual void q47(); virtual void q48(); virtual void q49(); virtual void q50(); virtual void q51(); virtual void q52(); virtual void q53(); virtual void q54(); virtual void q55(); virtual void q56(); virtual void q57(); virtual void q58(); virtual void q59(); virtual void q60(); virtual void q61(); virtual void q62(); virtual void q63(); virtual void q64(); virtual void q65(); virtual void q66(); virtual void q67(); virtual void q68(); virtual void q69(); virtual void q70(); virtual void q71(); virtual void q72(); virtual void q73(); virtual void q74(); virtual void q75(); virtual void q76(); virtual void q77(); virtual void q78(); virtual void q79(); virtual void q80(); virtual void q81(); virtual void q82(); virtual void q83(); virtual void q84(); virtual void q85(); virtual void q86(); virtual void q87(); virtual void q88(); virtual void q89(); virtual void q90(); virtual void q91();  virtual void Fin(); };
struct C76C910_0076C910 {
    char pad[0x20]; P20_0076C910* p20; P24_0076C910* p24; char pad2[0x24]; int f4c;
    void F76be70();
    void F(int a);
};
#pragma code_seg(".text$0076C910")
void C76C910_0076C910::F(int a)
{
    f4c = a;
    if (p20) {
        Q1_0076C910* t;
        if (p20->QI(0x8a2871d9, 0x212cdc1f, &t)) {
            T76C910_0076C910 s;
            t->Use(s.Ctor_00603580(0x6a231eaa, DAT_00b0da58[f4c].s, 1));
            s.vp = DAT_00a80810;
            if (s.b) FUN_0090cf63(s.b);
            t->Release();
        }
        if (p24) {
            F76be70();
            p24->Fin();
        }
    }
}
#pragma code_seg()
