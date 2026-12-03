extern char DAT_00a9e9e0;
struct cSC4DisasterInstanceVolcano {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Notify(const char *s, void *a, int b, void *c);
    char pad[0x30]; int f34; int f38; char pad2[5]; bool started;
    void StartDeformation();
};
#pragma code_seg(".text$0057F4F0")
void cSC4DisasterInstanceVolcano::StartDeformation()
{
    if (!started) {
        Notify(&DAT_00a9e9e0, &f38, 1, &f34);
        started = true;
    }
}
#pragma code_seg()
