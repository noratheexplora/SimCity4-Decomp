//@@block 0051AC10
#include <hash_map>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct E_51a_0051AC10 { V1 V1 virtual void Release(); V1 virtual void F4(); };
typedef std::hash_map<unsigned long, std::list<E_51a_0051AC10*> > M_51a_0051AC10;
void* __cdecl Copy_51a_0051AC10(void*, void*, void*, char*, int);
void __cdecl Destroy_51a_0051AC10(void*, void*, char*);
struct X_51a_0051AC10 { char p0[0x1c]; void* m1c; void* m20; char p24[0x34]; M_51a_0051AC10 m58; void F(); };
#pragma code_seg(".text$0051AC10")
void X_51a_0051AC10::F()
{
    char t;
    void* c_3 = m1c;
    void* r = Copy_51a_0051AC10(m20, m20, c_3, &t, 0);
    Destroy_51a_0051AC10(r, m20, &t);
    m20 = r;
    M_51a_0051AC10::iterator it;
    for (it = m58.begin(); it != m58.end(); ++it)
    {

        E_51a_0051AC10* k = (E_51a_0051AC10*)(*it).first;
        for (std::list<E_51a_0051AC10*>::iterator p = (*it).second.begin(); p != (*it).second.end(); ++p)
        {
            E_51a_0051AC10* e = *p;
            e->F4();
            e->Release();
        }
        (*it).second.clear();
        if (k)
            k->Release();
    }
    m58.clear();
}
#pragma code_seg()

