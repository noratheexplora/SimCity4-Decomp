//@@block 005811F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" void* Alloc_90cf54(unsigned);
extern int g_a80810;
struct SS58 { void* vt; char* b; char* e; char* c; int x;
    SS58() { b = 0; e = 0; c = 0; b = (char*)Alloc_90cf54(8); e = b; c = b + 8; *b = 0; vt = &g_a80810; x = 0; }
    ~SS58(); };
struct St58 { V4 V4 V4 V1 V1 V1 virtual void Read(SS58*); };
struct Str58 { char* b; char* e; bool Assign(char*, char*, char*); };
#pragma code_seg(".text$005811F0")
St58* F5811F0(St58* s, Str58* out)
{
    static SS58 o;
    s->Read(&o);
    if (out != (Str58*)&o.b)
    {
        char tag;
        out->Assign(o.b, o.e, &tag);
    }
    return s;
}
#pragma code_seg()






