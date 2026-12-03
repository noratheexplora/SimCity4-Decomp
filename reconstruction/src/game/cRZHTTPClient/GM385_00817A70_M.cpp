struct Lk8_00817A70 { virtual void a0(); virtual void Enter(); virtual void Leave(); };
struct Cn_00817A70 { int p0, p4, cnt; };
struct A817_00817A70 {
    char pad[0xa4];
    Lk8_00817A70 lk;
    int pa8;
    Cn_00817A70 *p;
    int F(bool inc);
};
#pragma code_seg(".text$00817A70")
int A817_00817A70::F(bool inc)
{
    Lk8_00817A70 *l = &lk;
    l->Enter();
    if (p) {
        if (inc) {
            p->cnt++;
            int r = p->cnt;
            l->Leave();
            return r;
        }
        p->cnt--;
        int r = p->cnt;
        l->Leave();
        return r;
    }
    l->Leave();
    return 0;
}
#pragma code_seg()
