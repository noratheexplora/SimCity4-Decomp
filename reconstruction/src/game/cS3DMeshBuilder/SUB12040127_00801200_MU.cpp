//@@block 00801200
#include <vector>
void* __cdecl Alloc_00800e80_00801200(unsigned int n);
struct Mesh_801200_00801200 { char p0[6]; unsigned short count; char p8[0x24]; unsigned short ref; Mesh_801200_00801200* Init(int a); void Release(); };
struct Elem_801200_00801200 { int id; int count; int c; };
struct List_801200_00801200 { unsigned short ref; std::vector<Elem_801200_00801200> v; List_801200_00801200() : ref(0) {} void Release(); };
struct MB_801200_00801200 {
    Mesh_801200_00801200* mesh; int x4; List_801200_00801200* list; char pc[0x2c]; bool f38;
    MB_801200_00801200* Add(int id);
};
#pragma code_seg(".text$00801200")
MB_801200_00801200* MB_801200_00801200::Add(int id)
{
    f38 = true;
    if (mesh == 0) {
        void* m = Alloc_00800e80_00801200(0x30);
        Mesh_801200_00801200* n = m ? ((Mesh_801200_00801200*)m)->Init(1) : 0;
        Mesh_801200_00801200* old = mesh;
        if (n != old) {
            if (n) n->ref++;
            mesh = n;
            if (old) old->Release();
        }
    }
    if (list == 0) {
        void* m = Alloc_00800e80_00801200(0x10);
        List_801200_00801200* n = m ? new (m) List_801200_00801200 : 0;
        List_801200_00801200* old = list;
        if (n != old) {
            if (n) n->ref++;
            list = n;
            if (old) old->Release();
        }
    }
    Elem_801200_00801200 e;
    e.id = id;
    e.count = mesh->count;
    e.c = 0;
    list->v.push_back(e);
    return this;
}
// submitted: wave23-a; model claude-opus-5-5
