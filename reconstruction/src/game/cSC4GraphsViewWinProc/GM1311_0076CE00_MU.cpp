//@@block 0076CE00
struct S_0076CE00_0076CE00 { char *b; char *e; void Asg_00408a70(char *, char *, void *); };
struct V_0076CE00_0076CE00 { int vt; };
struct D_0076CE00_0076CE00 : V_0076CE00_0076CE00, S_0076CE00_0076CE00 {};
#pragma code_seg(".text$0076CE00")
char *__cdecl F_0076CE00_0076CE00(char *p1, char *p2, char *p3)
{
    int n = (p2 - p1) / 0x30;
    if (0 < n) {
        char *r = p3;
        char *q = r + 0x1c;
        p2 = (char *)n;
        do {
            *(int *)r = *(int *)p1;
            *(int *)(q - 0x18) = *(int *)(p1 + 4);
            *(int *)(q - 0x14) = *(int *)(p1 + 8);
            *(int *)(q - 0x10) = *(int *)(p1 + 0xc);
            *(q - 0xc) = p1[0x10];
            *(q - 0xb) = p1[0x11];
            *(q - 0xa) = p1[0x12];
            *(int *)(q - 8) = *(int *)(p1 + 0x14);
            S_0076CE00_0076CE00 *s = (D_0076CE00_0076CE00 *)(p1 + 0x18);
            if (s != (S_0076CE00_0076CE00 *)q)
                ((S_0076CE00_0076CE00 *)q)->Asg_00408a70(s->b, s->e, &p3);
            q[0x10] = p1[0x2c];
            p1 += 0x30; r += 0x30; q += 0x30;
            p2 = p2 - 1;
        } while (p2 != 0);
        return r;
    }
    return p3;
}
#pragma code_seg()
