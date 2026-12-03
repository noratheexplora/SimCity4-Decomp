struct E_006B4A90 { int a, b, c; };
typedef bool (__cdecl *CMP)(E_006B4A90 *, E_006B4A90 *);
void __cdecl Push_006b3c70(E_006B4A90 *a, int hole, int top, E_006B4A90 v, CMP cmp);
#pragma code_seg(".text$006B4A90")
void __cdecl Adj_006b4a90(E_006B4A90 *a, int hole, int len, E_006B4A90 v, CMP cmp)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len) {
        if (cmp(a + c, a + c - 1)) c--;
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len) {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Push_006b3c70(a, hole, top, v, cmp);
}
#pragma code_seg()

