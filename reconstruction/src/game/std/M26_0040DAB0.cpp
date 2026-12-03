// d26 draft batch: rb-tree subtree free redo
void __cdecl RZFree_90CF63(void *p);   // 0x90CF63
struct d26N { char c; d26N *parent, *left, *right; };
struct d26A0040DAB0 { void Free_0040DAB0(d26N *n); };
struct d26A00418B10 { void Free_00418B10(d26N *n); };
struct d26A0041D7F0 { void Free_0041D7F0(d26N *n); };
struct d26A00426A60 { void Free_00426A60(d26N *n); };

#pragma code_seg(".text$0040DAB0")
void d26A0040DAB0::Free_0040DAB0(d26N *n)
{
    while (n != 0) {
        Free_0040DAB0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00418B10")
void d26A00418B10::Free_00418B10(d26N *n)
{
    while (n != 0) {
        Free_00418B10(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$0041D7F0")
void d26A0041D7F0::Free_0041D7F0(d26N *n)
{
    while (n != 0) {
        Free_0041D7F0(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}


#pragma code_seg(".text$00426A60")
void d26A00426A60::Free_00426A60(d26N *n)
{
    while (n != 0) {
        Free_00426A60(n->right);
        d26N *l = n->left;
        RZFree_90CF63(n);
        n = l;
    }
}

#pragma code_seg()
