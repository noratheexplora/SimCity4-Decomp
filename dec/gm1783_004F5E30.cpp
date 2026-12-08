#include <list>
#include <new>
struct Lk1 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct SndRec1 {
    int a; int b; int c; int id; char f; float vol;
    SndRec1() : a(1), b(0x7fffffff), c(0), id(0), f(0), vol(50.0f) {}
};
struct Layer1 { char pad[0x28]; std::list<SndRec1*> list; };
void* __cdecl FUN_005e55e0(unsigned n);
struct Mgr1 {
    char pad[0x44]; Lk1 lock;
    bool FindLayer(int id, Layer1** out);
    bool AddLayerSound(int layerId, int id, char f, int c, int a, int b);
};
#pragma code_seg(".text$004F5E30")
bool Mgr1::AddLayerSound(int layerId, int id, char f, int c, int a, int b)
{
    lock.Lock();
    if (!FindLayer(layerId, (Layer1**)&layerId))
    {
        lock.Unlock();
        return false;
    }
        for (std::list<SndRec1*>::iterator it = (*(Layer1**)&layerId)->list.begin(); it != (*(Layer1**)&layerId)->list.end(); ++it)
        {
            if ((*it)->id == id)
            {
                lock.Unlock();
                return false;
            }
        }
        void *p = FUN_005e55e0(0x18);
        SndRec1 *r = p ? new (p) SndRec1 : 0;
        r->f = f;
        r->c = c;
        r->id = id;
        r->a = a;
        r->b = b;
        (*(Layer1**)&layerId)->list.push_back(r);
        lock.Unlock();
    return true;
}
#pragma code_seg()
