//@@block 007F6B50
struct V4 { float a; float b; float c; float d; };
void __cdecl F5d7360(int a, int b, V4 *v, int c);
#pragma code_seg(".text$007F6B50")
void __stdcall F7f6b50(int a, int b, int c)
{
    V4 v;
    v.a = 0.0f;
    v.b = 1.0f;
    v.c = 0.0f;
    v.d = 0.0f;
    F5d7360(a, b, &v, c);
}
#pragma code_seg()



