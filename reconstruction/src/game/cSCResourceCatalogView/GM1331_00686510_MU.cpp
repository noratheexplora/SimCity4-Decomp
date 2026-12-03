//@@block 00686510
extern char V7c, V20_00686510;
void __cdecl Free90CF63b_00686510(void*);
void __cdecl Destroy685D30_00686510(char*, char*, char*);
struct Nn_00686510 { int a; Nn_00686510 *parent; Nn_00686510 *left; Nn_00686510 *right; };
struct Map_00686510 { Nn_00686510 *head; unsigned size; void Erase(Nn_00686510*);
    void Clear() {
        if (size != 0) {
            Erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            size = 0;
        }
    }
    ~Map_00686510() { Clear(); if (head) Free90CF63b_00686510(head); }
};
struct Vec686_00686510 { char *b, *e, *c; ~Vec686_00686510() { char t; Destroy685D30_00686510(b, e, &t); if (b) Free90CF63b_00686510(b); } };
struct I686_00686510 { virtual void i0_00686510() = 0; };
struct B686_00686510 { virtual void b0_00686510(); char pad[0xe0]; ~B686_00686510(); };
struct W686_00686510 : I686_00686510, B686_00686510 {
    Map_00686510 map; char pad2[0x100 - 0xf0]; Vec686_00686510 vec;
    virtual void i0_00686510();
    ~W686_00686510();
};
#pragma code_seg(".text$00686510")
W686_00686510::~W686_00686510()
{
}
#pragma code_seg()




