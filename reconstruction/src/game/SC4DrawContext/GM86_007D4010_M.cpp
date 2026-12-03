struct O86_007D4010 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void V44(int x); virtual void V45(int x); };
struct Q86_007D4010 { char pad[0xfc]; char fc; };
struct P86_007D4010 { char pad[0xc]; Q86_007D4010 *q; };
struct C86_007D4010 { char pad[0x30]; O86_007D4010 *o; char pad2[4]; P86_007D4010 *p; char pad3[0x44]; unsigned flags; void M(bool en); };
#pragma code_seg(".text$007D4010")
void C86_007D4010::M(bool en)
{
    if (en && !p->q->fc) {
        if (!(flags & 0x10)) {
            o->V44(4);
            flags |= 0x10;
        }
    } else if (flags & 0x10) {
        o->V45(4);
        flags &= ~0x10;
    }
}
#pragma code_seg()
