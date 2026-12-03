struct G119_Obj_0048EEA0 { void AddRef_004664A0(); void Rel_008090E0(); };
#pragma code_seg(".text$0048EEA0")
void __cdecl F0048EEA0(G119_Obj_0048EEA0 **b, G119_Obj_0048EEA0 **e, G119_Obj_0048EEA0 **s)
{
    for (; b != e; b++) {
        if (s != b) {
            G119_Obj_0048EEA0 *n = *s;
            G119_Obj_0048EEA0 *o = *b;
            if (n != o) {
                if (n) n->AddRef_004664A0();
                *b = n;
                if (o) o->Rel_008090E0();
            }
        }
    }
}
#pragma code_seg()
