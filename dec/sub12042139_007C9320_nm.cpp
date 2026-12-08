#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct A4It { char p[6]; unsigned char b0 : 3; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 2; unsigned char b7 : 1; };
struct A4Obj { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual A4It* Get(); V4 V4 V1 virtual char* Info(void* buf); };
struct A4SB { float s[3]; float t[3]; };
struct A4QItem { char d[0x30]; void ctor(A4Obj* o, int t, int z, void* a, A4SB* b); };
struct A4Queue { A4QItem* first; A4QItem* last; A4QItem* end; void push_back(const A4QItem* x); };
struct A4Grid { void SetFlags(A4It* it, int m); };
struct A4Ref {
    A4Obj* p;
    A4Ref(A4Obj* q) : p(q) { p->AddRef(); }
    ~A4Ref() { p->Release(); }
};
struct A4Render {
    V16 V4 V4 V4 V1 V1 virtual bool Remove(A4Obj* o);
    char p4[0x120 - 4]; A4Grid* grid; char p124[0x1c4 - 0x124]; A4Queue queue;
    void DoFullViewUpdate(int f);
    bool Update(A4Obj* o, int mode);
};
#pragma code_seg(".text$007C9320")
bool A4Render::Update(A4Obj* o, int mode)
{
    bool res = false;
    if (mode == 4)
        return Remove(o);
    A4Ref ref(o);
    A4It* it = o->Get();
    if (it)
    {
        if (mode == 1)
        {
            char buf[0x14];
            if (o->Info(buf)[1])
            {
                it->b7 = 1;
                grid->SetFlags(it, mode);
            }
            else
                it->b7 = 0;
        }
        else if (it->b3 || mode == 5)
        {
            int t;
            switch (mode)
            {
            case 3: t = 4; break;
            case 4: t = 2; break;
            case 2: t = 3; break;
            case 5: t = 5; break;
            default: t = 5; break;
            }
            char buf[0x14];
            A4SB sb;
            A4QItem item;
            sb.s[0] = 1.0f;
            sb.s[1] = 1.0f;
            sb.s[2] = 1.0f;
            sb.t[0] = 0.0f;
            sb.t[1] = 0.0f;
            sb.t[2] = 0.0f;
            item.ctor(o, t, 0, buf, &sb);
            o->AddRef();
            it->b4 = 1;
            queue.push_back(&item);
            if (queue.last - queue.first == 200)
                DoFullViewUpdate(4);
        }
        res = true;
    }
    return res;
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// improves: 007C9320
