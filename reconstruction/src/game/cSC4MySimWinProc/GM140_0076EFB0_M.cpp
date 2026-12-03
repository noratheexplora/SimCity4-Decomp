struct G140A_Obj_0076EFB0 { virtual void v0(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Send(int a, int b); };
struct G140A_Node_0076EFB0 { G140A_Node_0076EFB0 *next, *prev; G140A_Obj_0076EFB0 *obj; };
void *__cdecl G140A_new_0090CF54(unsigned n);
inline void *operator new(unsigned, void *p) { return p; }
struct G140A_Win_0076EFB0 { char pad[0x38]; G140A_Node_0076EFB0 *head; void RemoveMessage_0076EFB0(G140A_Obj_0076EFB0 *m); };
#pragma code_seg(".text$0076EFB0")
void G140A_Win_0076EFB0::RemoveMessage_0076EFB0(G140A_Obj_0076EFB0 *m)
{
    if (m) m->AddRef();
    G140A_Node_0076EFB0 *h = head;
    G140A_Node_0076EFB0 *n = (G140A_Node_0076EFB0 *)G140A_new_0090CF54(12);
    G140A_Obj_0076EFB0 **slot = &n->obj;
    if (slot) { *slot = m; if (m) m->AddRef(); }
    G140A_Node_0076EFB0 *pv = h->prev;
    n->next = h;
    n->prev = pv;
    pv->next = n;
    h->prev = n;
    if (m) m->Rel();
    m->Send(0x20, 0);
}
#pragma code_seg()
