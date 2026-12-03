extern char PTR_FUN_00a8ca7c, PTR_FUN_00a8ca64, PTR_FUN_00a8ca34;
void __fastcall FUN_0093035d(void *self);
struct cSC4MessageServer {
    void *vt0; void *vt1; char pad[0x14]; void *vt2;
    cSC4MessageServer *ctor();
};
#pragma code_seg(".text$00472E90")
cSC4MessageServer *cSC4MessageServer::ctor()
{
    FUN_0093035d(this);
    vt0 = &PTR_FUN_00a8ca7c;
    vt1 = &PTR_FUN_00a8ca64;
    vt2 = &PTR_FUN_00a8ca34;
    return this;
}
#pragma code_seg()
