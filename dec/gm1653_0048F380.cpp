//@@block 0048F380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void* New_48F(u32);
char Del_48F(void*);
struct Tex_48F { void Release(); };
struct Item_48F { char pad[0xb]; unsigned char lvl; char pad2[0x18]; Tex_48F* tex; };
struct List_48F { V1 V1 virtual void Release(); virtual u32 Count(); V1 V1 virtual Item_48F* Get(u32); };
struct Unk_48F { virtual bool QI(u32, void**); };
struct Src_48F { V1 V1 V1 virtual u32 Count(); virtual void GetAll(Unk_48F** out, u32* n); bool Fn(); };
#pragma code_seg(".text$0048F380")
struct SB_48F { u32 cap; Unk_48F** heap; Unk_48F* buf[10]; };
bool Src_48F::Fn()
{
    bool changed;
    u32 n = Count();
    changed = false;
    if (n != 0)
    {
        SB_48F sb;
        sb.heap = 0;
        sb.cap = n;
        Unk_48F** data;
        if (n < 10)
            data = sb.buf;
        else
        {
            sb.heap = (Unk_48F**)New_48F(n * 4);
            data = sb.heap;
        }
        GetAll(data, &n);
        for (u32 i = 0; i < n; i++)
        {
            List_48F* l = 0;
            if (data[i]->QI(0x26a68448, (void**)&l))
            {
                u32 m = l->Count();
                for (u32 j = 0; j < m; j++)
                {
                    Item_48F* it = l->Get(j);
                    if (it->lvl > 1)
                    {
                        it->lvl = 1;
                        if (it->tex != 0)
                        {
                            Tex_48F* t = it->tex;
                            it->tex = 0;
                            t->Release();
                        }
                        changed = true;
                    }
                }
                l->Release();
            }
        }
        if (sb.cap != (u32)-1 && sb.heap)
            Del_48F(sb.heap);
    }
    return changed;
}
#pragma code_seg()


