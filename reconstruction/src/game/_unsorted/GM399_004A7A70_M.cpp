struct E_4A7A70_004A7A70 { int a, b, c, d; };
typedef bool (__cdecl *CMP_4A7A70)(E_4A7A70_004A7A70 *, E_4A7A70_004A7A70 *);
void __cdecl Push_4a7770(E_4A7A70_004A7A70 *a, int hole, int top, E_4A7A70_004A7A70 v, CMP_4A7A70 cmp);
#pragma code_seg(".text$004A7A70")
void __cdecl Adj_4a7a70(E_4A7A70_004A7A70 *a, int hole, int len, E_4A7A70_004A7A70 v, CMP_4A7A70 cmp)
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
    Push_4a7770(a, hole, top, v, cmp);
}
#pragma code_seg()

