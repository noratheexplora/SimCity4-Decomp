//@@block 005958F0
void* __cdecl FUN_005e55e0(int);
struct Cmd { void* FUN_00595d20(); void* FUN_00595d30(); };
struct Reg { void FUN_00676b80(int, void*); void Init(); };
extern int DAT_00b0a314, DAT_00b0a318, DAT_00b0a31c, DAT_00b0a320, DAT_00b0a324, DAT_00b0a328, DAT_00b0a32c, DAT_00b0a330, DAT_00b0a334, DAT_00b0a338, DAT_00b0a33c, DAT_00b0a340, DAT_00b0a344, DAT_00b0a348, DAT_00b0a34c, DAT_00b0a350, DAT_00b0a354, DAT_00b0a358, DAT_00b0a35c, DAT_00b0a360, DAT_00b0a364, DAT_00b0a368, DAT_00b0a36c, DAT_00b0a370, DAT_00b0a374, DAT_00b0a378, DAT_00b0a37c;
extern int PTR_FUN_00a9fb78, PTR_FUN_00a9fb68, PTR_FUN_00a9fb58, PTR_FUN_00a9fb48, PTR_FUN_00a9fb38, PTR_FUN_00a9fb28, PTR_FUN_00a9fb18, PTR_FUN_00a9fb08, PTR_FUN_00a9faf8, PTR_FUN_00a9fae8, PTR_FUN_00a9fad8, PTR_FUN_00a9fac8, PTR_FUN_00a9fab8, PTR_FUN_00a9faa8, PTR_FUN_00a9fa98, PTR_FUN_00a9fa88, PTR_FUN_00a9fa78, PTR_FUN_00a9fa68, PTR_FUN_00a9fa58, PTR_FUN_00a9fa48, PTR_FUN_00a9fa38, PTR_FUN_00a9fa28, PTR_FUN_00a9fa18;
#define R(vt,name) { void** p = (void**)FUN_005e55e0(4); FUN_00676b80(name, p ? (*p = &PTR_FUN_00##vt, (void*)p) : 0); }
#pragma code_seg(".text$005958F0")
void Reg::Init()
{
    R(a9fb78, DAT_00b0a314)
    R(a9fb68, DAT_00b0a318)
    R(a9fb58, DAT_00b0a328)
    R(a9fb48, DAT_00b0a330)
    R(a9fb38, DAT_00b0a334)
    R(a9fb28, DAT_00b0a338)
    R(a9fb18, DAT_00b0a33c)
    R(a9fb08, DAT_00b0a340)
    R(a9faf8, DAT_00b0a344)
    R(a9fae8, DAT_00b0a348)
    R(a9fad8, DAT_00b0a34c)
    R(a9fac8, DAT_00b0a350)
    R(a9fab8, DAT_00b0a354)
    R(a9faa8, DAT_00b0a358)
    R(a9fa98, DAT_00b0a35c)
    R(a9fa88, DAT_00b0a360)
    R(a9fa78, DAT_00b0a364)
    R(a9fa68, DAT_00b0a368)
    R(a9fa58, DAT_00b0a36c)
    R(a9fa48, DAT_00b0a370)
    R(a9fa38, DAT_00b0a374)
    R(a9fa28, DAT_00b0a378)
    R(a9fa18, DAT_00b0a37c)
    R(a9fb68, DAT_00b0a320)
    R(a9fb68, DAT_00b0a31c)
    {
        Cmd* p = (Cmd*)FUN_005e55e0(4);
        FUN_00676b80(DAT_00b0a324, p ? p->FUN_00595d20() : 0);
    }
    {
        Cmd* p = (Cmd*)FUN_005e55e0(4);
        FUN_00676b80(DAT_00b0a32c, p ? p->FUN_00595d30() : 0);
    }
}
#pragma code_seg()
