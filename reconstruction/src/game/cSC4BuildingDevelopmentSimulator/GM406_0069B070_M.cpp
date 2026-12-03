struct K69B070_0069B070 { int a; int b; };
struct Tree69B070_0069B070 { int end; int M(K69B070_0069B070 *); };
struct Reg69B070_0069B070 { Tree69B070_0069B070 *Get(void *); };
extern Reg69B070_0069B070 DAT_00b485e0;
extern char DAT_00b48544[];
#pragma code_seg(".text$0069B070")
bool F_0069B070(K69B070_0069B070 *p) {
    Tree69B070_0069B070 *t = DAT_00b485e0.Get(DAT_00b48544);
    K69B070_0069B070 k = *p;
    return t->M(&k) == t->end;
}
#pragma code_seg()
