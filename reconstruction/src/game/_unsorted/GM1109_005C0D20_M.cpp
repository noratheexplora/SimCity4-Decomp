//@@block 005C0D20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct CS5C { V1 virtual void Lock(); virtual void Unlock(); };
struct Tm5C { int d[6]; Tm5C(int); ~Tm5C(); void Start(); unsigned GetElapsedTime(); };
void FUN_009205a0(unsigned);
struct S5C { char m0; char p1[0xb]; char mc; char pd[3]; CS5C cs; char p14[8]; void* m1c; };
struct T5C { char pad[0x28]; S5C* m28; bool F(); };
#pragma code_seg(".text$005C0D20")
bool T5C::F()
{
    S5C* s = m28;
    bool r = false;
    s->cs.Lock();
    if (s->m0) {
        void* h = s->m1c;
        s->mc = 1;
        s->cs.Unlock();
        if (h) SetEvent(h);
        {
            Tm5C t(4);
            t.Start();
            if (s->m0) {
                do {
                    if (t.GetElapsedTime() >= 3000) break;
                    FUN_009205a0(100000);
                } while (s->m0);
            }
            r = true;
        }
    } else {
        s->cs.Unlock();
    }
    return r;
}
#pragma code_seg()









