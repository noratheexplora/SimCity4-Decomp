//@@block 0046D730
struct N286_0046D730 { int a; N286_0046D730* root; N286_0046D730* l; N286_0046D730* r; };
void __cdecl Free286_90cf63(void* p);
struct TA286 { N286_0046D730* head; unsigned size; void Erase(N286_0046D730* n); };
struct TB286 { N286_0046D730* head; unsigned size; void Erase(N286_0046D730* n); };
struct Base286_0046D730 { char Dtor(); };
struct S286_0046D730 {
    void* vt0; Base286_0046D730 b4; char pad[0x48 - 5]; TB286 t48; int pad50; TA286 t54;
    char Dtor();
};
struct L286 { void Dtor(); };
#pragma code_seg(".text$0046D730")
void __fastcall Dtor286(S286_0046D730* t)
{
    t->vt0 = (void*)0xa88248;
    *(void**)&t->b4 = (void*)0xa88230;
    *(void**)((char*)t + 0xc) = (void*)0xa88220;
    ((L286*)((char*)t + 0x9c))->Dtor();
    TA286 *a = &t->t54;
    if (a->size != 0)
    {
        a->Erase(a->head->root);
        a->head->l = a->head;
        a->head->root = 0;
        a->head->r = a->head;
        a->size = 0;
    }
    if (a->head)
    {
        Free286_90cf63(a->head);
    }
    TB286 *b = &t->t48;
    if (b->size != 0)
    {
        b->Erase(b->head->root);
        b->head->l = b->head;
        b->head->root = 0;
        b->head->r = b->head;
        b->size = 0;
    }
    if (b->head != 0)
    {
        Free286_90cf63(b->head);
    }
    t->b4.Dtor();
}
#pragma code_seg()






