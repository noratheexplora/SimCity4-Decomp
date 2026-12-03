struct G262F_004C7760_Q_004C7760 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void *Find(int a, int b, int c); };
struct G262F_004C7760_X_004C7760 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void Fn(void *p, int *x, int *z); };
struct G262F_004C7760_B_004C7760 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27(); virtual void r28(); virtual void r29(); virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33(); virtual void r34(); virtual void r35(); virtual void r36(); virtual void r37(); virtual void r38(); virtual void r39(); virtual void r40(); virtual void r41(); virtual void r42(); virtual void r43(); virtual void r44(); virtual void r45(); virtual void r46(); virtual void r47(); virtual void r48(); virtual void r49(); virtual void r50(); virtual void r51(); virtual void r52(); virtual void r53(); virtual void r54(); virtual void r55(); virtual void r56(); virtual void r57(); virtual void r58(); virtual void r59(); virtual void r60(); virtual void r61(); virtual void r62(); virtual void r63(); virtual void r64(); virtual void r65(); virtual void r66(); virtual void r67(); virtual void r68(); virtual void r69(); virtual void r70(); virtual void r71(); virtual void r72(); virtual void r73(); virtual void r74(); virtual void r75(); virtual void r76(); virtual G262F_004C7760_X_004C7760 *Get(); };
extern G262F_004C7760_Q_004C7760 *DAT_00b43d08;
extern G262F_004C7760_B_004C7760 *DAT_00b43cec;
bool __cdecl G262F_004C7760_Sub(int a, int b, int c);
#pragma code_seg(".text$004C7760")
bool __cdecl G262F_004C7760(int a1, int a2, int c3, int a4, int a5)
{
  int loc;
  if ((char)c3) {
    void *p = DAT_00b43d08->Find(a4, a5, 0);
    if (p) {
      DAT_00b43cec->Get()->Fn(p, &loc, &c3);
      return G262F_004C7760_Sub(a1, a2, c3);
    }
    return false;
  }
  return true;
}
#pragma code_seg()
