// d26 draft batch: rb-tree subtree free (member of an allocator-like object)
void __cdecl RZFree_90CF63(void *p);   // 0x90CF63
struct d26N { char c; d26N *parent, *left, *right; };
struct d26A00458E00 { void Free_00458E00(d26N *n); };
struct d26A0046B770 { void Free_0046B770(d26N *n); };
struct d26A0046B7B0 { void Free_0046B7B0(d26N *n); };
struct d26A0046B7F0 { void Free_0046B7F0(d26N *n); };
struct d26A0046F820 { void Free_0046F820(d26N *n); };
struct d26A00473C60 { void Free_00473C60(d26N *n); };
struct d26A00473CA0 { void Free_00473CA0(d26N *n); };
struct d26A0047B790 { void Free_0047B790(d26N *n); };
struct d26A0047B7D0 { void Free_0047B7D0(d26N *n); };
struct d26A004899B0 { void Free_004899B0(d26N *n); };
struct d26A00497320 { void Free_00497320(d26N *n); };
struct d26A00499F10 { void Free_00499F10(d26N *n); };
struct d26A00499F50 { void Free_00499F50(d26N *n); };
struct d26A004A4660 { void Free_004A4660(d26N *n); };
struct d26A004A79A0 { void Free_004A79A0(d26N *n); };
struct d26A004A79E0 { void Free_004A79E0(d26N *n); };
struct d26A004AFAD0 { void Free_004AFAD0(d26N *n); };
struct d26A004C56F0 { void Free_004C56F0(d26N *n); };
struct d26A004DC6D0 { void Free_004DC6D0(d26N *n); };
struct d26A004FB270 { void Free_004FB270(d26N *n); };
struct d26A005776F0 { void Free_005776F0(d26N *n); };
struct d26A00577730 { void Free_00577730(d26N *n); };

#pragma code_seg(".text$00458E00")
void d26A00458E00::Free_00458E00(d26N *n)
{
    while (n != 0) {
        Free_00458E00(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0046B770")
void d26A0046B770::Free_0046B770(d26N *n)
{
    while (n != 0) {
        Free_0046B770(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0046B7B0")
void d26A0046B7B0::Free_0046B7B0(d26N *n)
{
    while (n != 0) {
        Free_0046B7B0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0046B7F0")
void d26A0046B7F0::Free_0046B7F0(d26N *n)
{
    while (n != 0) {
        Free_0046B7F0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0046F820")
void d26A0046F820::Free_0046F820(d26N *n)
{
    while (n != 0) {
        Free_0046F820(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00473C60")
void d26A00473C60::Free_00473C60(d26N *n)
{
    while (n != 0) {
        Free_00473C60(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00473CA0")
void d26A00473CA0::Free_00473CA0(d26N *n)
{
    while (n != 0) {
        Free_00473CA0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0047B790")
void d26A0047B790::Free_0047B790(d26N *n)
{
    while (n != 0) {
        Free_0047B790(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0047B7D0")
void d26A0047B7D0::Free_0047B7D0(d26N *n)
{
    while (n != 0) {
        Free_0047B7D0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004899B0")
void d26A004899B0::Free_004899B0(d26N *n)
{
    while (n != 0) {
        Free_004899B0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00497320")
void d26A00497320::Free_00497320(d26N *n)
{
    while (n != 0) {
        Free_00497320(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00499F10")
void d26A00499F10::Free_00499F10(d26N *n)
{
    while (n != 0) {
        Free_00499F10(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00499F50")
void d26A00499F50::Free_00499F50(d26N *n)
{
    while (n != 0) {
        Free_00499F50(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004A4660")
void d26A004A4660::Free_004A4660(d26N *n)
{
    while (n != 0) {
        Free_004A4660(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004A79A0")
void d26A004A79A0::Free_004A79A0(d26N *n)
{
    while (n != 0) {
        Free_004A79A0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004A79E0")
void d26A004A79E0::Free_004A79E0(d26N *n)
{
    while (n != 0) {
        Free_004A79E0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004AFAD0")
void d26A004AFAD0::Free_004AFAD0(d26N *n)
{
    while (n != 0) {
        Free_004AFAD0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004C56F0")
void d26A004C56F0::Free_004C56F0(d26N *n)
{
    while (n != 0) {
        Free_004C56F0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004DC6D0")
void d26A004DC6D0::Free_004DC6D0(d26N *n)
{
    while (n != 0) {
        Free_004DC6D0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$004FB270")
void d26A004FB270::Free_004FB270(d26N *n)
{
    while (n != 0) {
        Free_004FB270(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$005776F0")
void d26A005776F0::Free_005776F0(d26N *n)
{
    while (n != 0) {
        Free_005776F0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00577730")
void d26A00577730::Free_00577730(d26N *n)
{
    while (n != 0) {
        Free_00577730(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}

#pragma code_seg()
