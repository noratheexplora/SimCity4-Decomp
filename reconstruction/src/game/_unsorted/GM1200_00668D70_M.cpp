//@@block 00668D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct K12 { int a, b, c; };
struct Obj12 { V4 V4 V1 V1 V1 virtual bool GetKey(K12* k); };
struct N12 { N12* next; N12* prev; Obj12* data; };
struct It12 { N12* n; It12(N12* x) : n(x) {} It12(const It12& o) : n(o.n) {} };
struct L12 { N12* head; It12 erase(It12 pos); };
struct M12 { void* header; void* find(K12* k); unsigned erase(K12* k); };
struct Out12 { V4 V4 V4 V1 virtual void Changed(); };
struct Self12 { char pad[0x10]; L12 list; M12 map; bool Remove(Obj12* p, bool notify); };
void __cdecl FUN_006678c0(unsigned m);
#pragma code_seg(".text$00668D70")
bool Self12::Remove(Obj12* p, bool notify)
{
    K12 k; k.a = 0; k.b = 0; k.c = 0;
    if (p->GetKey(&k)) {
        if (map.find(&k) != map.header) {
            map.erase(&k);
            N12* h = list.head;
            for (N12* n = h->next; n != h; n = n->next) {
                if (n->data == p) {
                    It12 it(n);
                    list.erase(it);
                    if (notify) {
                        ((Out12*)((char*)this - 0x1c))->Changed();
                        FUN_006678c0(0x2537f799);
                    }
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()








