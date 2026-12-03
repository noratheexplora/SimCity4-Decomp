struct Sl365q_0042EB60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int Id();
};
struct Sh365q_0042EB60 {
    char pad[0x14];
    Sl365q_0042EB60 **slots;
    Sl365q_0042EB60 *Find(int id);
};
#pragma code_seg(".text$0042EB60")
Sl365q_0042EB60 *Sh365q_0042EB60::Find(int id)
{
    int i = 0;
    do {
        Sl365q_0042EB60 *s = slots[i];
        if (s) {
            if (s->Id() == id) return slots[i];
        }
        i++;
    } while (i < 5);
    return 0;
}
#pragma code_seg()

