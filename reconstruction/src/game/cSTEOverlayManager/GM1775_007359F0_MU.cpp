//@@block 007359F0
extern float DAT_00b4b3c8_007359F0;
struct B1_Qi_007359F0 { int a, b, c, d; };
struct B1_Q_007359F0 : B1_Qi_007359F0 {
    B1_Q_007359F0(const B1_Q_007359F0& o) : B1_Qi_007359F0(o) {}
};
struct B1_F4_007359F0 { float x, y, z, w;
    __forceinline B1_F4_007359F0() { x = DAT_00b4b3c8_007359F0; y = DAT_00b4b3c8_007359F0; z = DAT_00b4b3c8_007359F0; w = DAT_00b4b3c8_007359F0; }
    __forceinline void set(const B1_F4_007359F0& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
        *(int*)&w = *(const int*)&o.w;
    }
};
struct B1_Mat_007359F0 { B1_F4_007359F0 r0; B1_F4_007359F0 r[3];
    __forceinline B1_Mat_007359F0(const B1_Mat_007359F0& o) {
        r0.set(o.r0);
        r[0].set(o.r[0]);
        r[1].set(o.r[1]);
        r[2].set(o.r[2]);
    }
};
struct B1_R_007359F0 { void FUN_004664a0(); };
struct B1_Ref_007359F0 { virtual void q0_007359F0(); virtual void AddRef(); };
struct B1_Obj_007359F0 {
    int a; int b; char c; short d; B1_Q_007359F0 q;
    B1_Mat_007359F0 m1; B1_Mat_007359F0 m2;
    int i9c, ia0, ia4, ia8;
    B1_R_007359F0* rac; B1_Ref_007359F0* rb0;
    B1_Obj_007359F0(const B1_Obj_007359F0& o);
};
#pragma code_seg(".text$007359F0")
B1_Obj_007359F0::B1_Obj_007359F0(const B1_Obj_007359F0& o) : a(o.a), b(o.b), c(o.c), d(o.d), q(o.q), m1(o.m1), m2(o.m2)
{
    i9c = o.i9c;
    ia0 = o.ia0;
    ia4 = o.ia4;
    ia8 = o.ia8;
    B1_R_007359F0* r = o.rac;
    rac = r;
    if (r != 0) r->FUN_004664a0();
    B1_Ref_007359F0* s = o.rb0;
    rb0 = s;
    if (s != 0) s->AddRef();
}
#pragma code_seg()

