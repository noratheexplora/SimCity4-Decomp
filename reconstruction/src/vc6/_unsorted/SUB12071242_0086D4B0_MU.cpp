// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef struct Node86_0086D4B0 { char pad[0x18]; short type; } Node86_0086D4B0;
typedef struct Ent86_0086D4B0 { int f0; int f4; Node86_0086D4B0 *a; Node86_0086D4B0 *b; Node86_0086D4B0 *c; int f14; int f18; char pad[0xd4 - 0x1c]; int list; char pad2[0x104 - 0xd8]; } Ent86_0086D4B0;
typedef struct Dst86_0086D4B0 { short f0; short id; int data; } Dst86_0086D4B0;
typedef struct Src86_0086D4B0 { short f0; short id; unsigned char b4; unsigned char b5; short pad; int f8; int fc; int f10; int f14; int f18; } Src86_0086D4B0;
extern Ent86_0086D4B0 *DAT_00b50900_0086D4B0;
Node86_0086D4B0 *FUN_00870770_0086D4B0(int, int, int, int, int, int, int, int *);
void FUN_0086d140_0086D4B0(int *, Node86_0086D4B0 *);
Node86_0086D4B0 *FUN_00868a60_0086D4B0(int);
void FUN_0086f870_0086D4B0(Node86_0086D4B0 *);
void FUN_008703b0_0086D4B0(Node86_0086D4B0 *, int, int);
#pragma code_seg(".text$0086D4B0")
unsigned int FUN_0086d4b0_0086D4B0(Dst86_0086D4B0 *d, Src86_0086D4B0 *s)
{
    Ent86_0086D4B0 *e;
    int id;
    d->id = s->id;
    e = &DAT_00b50900_0086D4B0[s->id];
    e->a = 0;
    e->b = 0;
    e->c = 0;
    e->list = 0;
    e->f14 = 0;
    e->f18 = 0;
    id = s->id;
    e->a = FUN_00870770_0086D4B0(s->f14, s->b4, s->f8, s->fc, s->b5, s->f10, id, &d->data);
    e->a->type = 5;
    FUN_0086d140_0086D4B0(&e->list, e->a);
    e->b = FUN_00868a60_0086D4B0(0x1c);
    FUN_0086f870_0086D4B0(e->b);
    e->b->type = 1;
    FUN_0086d140_0086D4B0(&e->list, e->b);
    if (s->f18) {
        if (s->f10)
            id = -1;
        e->c = FUN_00868a60_0086D4B0(0x1828);
        FUN_008703b0_0086D4B0(e->c, s->f18, id);
        e->c->type = 4;
        FUN_0086d140_0086D4B0(&e->list, e->c);
    }
    return 1;
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
