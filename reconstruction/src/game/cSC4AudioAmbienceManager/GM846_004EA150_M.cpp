//@@block 004EA150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Timer { int x; int GetElapsed(); void Restart(); };
struct Filt { int x; void Set(int*); void Reset(int); };
struct Snd { V16 V4 V4 V1 virtual void Play25(void*); V1 virtual void Stop27(); };
struct Node { Node* next; Node* prev; Snd* v; };
struct AM {
    char p0[0x2c]; Node* m2c; char p30[0x20]; char m50; char p51[0x1b]; int m6c, m70, m74, m78;
    char p7c[0x10]; int m8c; char p90[0x20]; int mB0; Filt mB4; char pb8[0x48]; Timer m100;
    void UpdateAlarms(); bool DoStage(int); bool OnTick(int);
};
#pragma code_seg(".text$004EA150")
bool AM::OnTick(int)
{
    if (!m50)
        return true;
    int dt = m100.GetElapsed();
    m100.Restart();
    UpdateAlarms();
    switch (mB0) {
    case 0:
    case 1: {
        int r[4];
        r[0] = m6c >> 1; r[1] = m70 >> 1; r[2] = m74 >> 1; r[3] = m78 >> 1;
        mB4.Set(r);
        mB4.Reset(0);
        Node* h = m2c;
        for (Node* n = h->next; n != h; n = n->next)
            n->v->Play25(&m8c);
        mB0 = 2;
    }
    case 2:
        if (!DoStage(dt))
            break;
        mB0 = 3;
    case 3: {
        Node* h = m2c;
        for (Node* n = h->next; n != h; n = n->next)
            n->v->Stop27();
        mB0 = 1;
        return true;
    }
    }
    return true;
}
#pragma code_seg()



