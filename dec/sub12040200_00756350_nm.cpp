//@@block 00756350
extern unsigned char DAT_00b4c74c;
extern unsigned char DAT_00b4c758;
extern unsigned char DAT_00b4c6b0;
extern unsigned char DAT_00b4c6ac;
struct V972a {
    int a[8];
    __forceinline void operator=(const V972a &s) { a[0] = s.a[0]; a[1] = s.a[1]; a[2] = s.a[2]; a[3] = s.a[3]; a[4] = s.a[4]; a[5] = s.a[5]; a[6] = s.a[6]; a[7] = s.a[7]; }
};
struct C972a { V972a v[4]; };
struct P972a { int idx; int val; };
struct R972a { char *p; int b; int c; };
#pragma code_seg(".text$00756350")
void __stdcall FUN_00756350(int param_1, int param_2, int param_3)
{
    V972a *r1;
    {
        int w = *(int *)&DAT_00b4c74c;
        V972a *r0 = (V972a *)*(int *)&DAT_00b4c758 + w * param_1;
        R972a *sr = (R972a *)*(int *)&DAT_00b4c6ac + param_1;
        V972a * c_1234 = *(V972a * *)&r1;
        r1 = r0 + w;
        param_2 = (int)(param_2);
        if (param_2 < param_3)
        {
            do
            {
                C972a *d = (C972a *)(((R972a *)*(int *)&DAT_00b4c6b0 + param_1)->p + param_2 * 0x80);
                P972a *s = (P972a *)sr->p + param_2;
                d->v[0] = r0[s->idx];
                d->v[1] = r1[s->idx];
                d->v[2] = r1[s->idx + 1];
                d->v[3] = r0[s->idx + 1];
                d->v[0].a[1] = s->val;
                d->v[1].a[1] = s->val;
                d->v[2].a[1] = s->val;
                d->v[3].a[1] = s->val;
                param_2++;
            }
            while (param_2 < param_3);
        }
    }
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: function is __stdcall (original ends ret 0xc); draft was cdecl
// improves: 00756350
