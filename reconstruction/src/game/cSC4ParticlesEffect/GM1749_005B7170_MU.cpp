int FUN_005ec430_005B7170(...);
int FUN_005ec4b0_005B7170(...);
int FUN_005ec510_005B7170(...);
int FUN_005ec570_005B7170(...);
struct O5b7_005B7170 { void FUN_005ec7c0(int, int, int, int, void *, void *); };
struct Fl_005B7170_005B7170 {
    unsigned lo : 29;
    unsigned b29 : 1;
    unsigned b30 : 1;
    unsigned b31 : 1;
    bool B29() const { return b29; }
    bool B30() const { return b30; }
};
struct S_005B7170_005B7170 {
    char pad[0x24];
    Fl_005B7170_005B7170 *f;
    void F(O5b7_005B7170 *o);
};
#pragma code_seg(".text$005B7170")
void S_005B7170_005B7170::F(O5b7_005B7170 *o)
{
    if (f->B30())
        o->FUN_005ec7c0(0, 4, 6, 10, (void *)FUN_005ec510_005B7170, (void *)FUN_005ec430_005B7170);
    else if (f->B29())
        o->FUN_005ec7c0(0, 4, 6, 10, (void *)FUN_005ec570_005B7170, (void *)FUN_005ec430_005B7170);
    else
        o->FUN_005ec7c0(0, 4, 6, 10, (void *)FUN_005ec4b0_005B7170, (void *)FUN_005ec430_005B7170);
}
#pragma code_seg()
