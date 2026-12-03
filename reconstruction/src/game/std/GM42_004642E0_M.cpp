int __cdecl G42Callee(int a, int b, int c, char *t);
#pragma code_seg(".text$004642E0")
int G42W(int a, int b, int c)
{
    char t;
    return G42Callee(a, b, c, &t);
}
#pragma code_seg()
