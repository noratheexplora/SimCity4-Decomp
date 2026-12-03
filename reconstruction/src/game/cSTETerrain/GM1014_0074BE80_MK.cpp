//@@block 0074BE80
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
extern "C++" void __cdecl FUN_0090cf63(void*);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* g14f_vt[];
struct G14f_Str {
    void* vt; char* start; char* finish; char* eos; int x;
    __forceinline G14f_Str() {
        start = 0; finish = 0; eos = 0;
        start = (char*)FUN_0090cf54(8);
        finish = start; eos = start + 8; *start = 0;
        vt = g14f_vt; x = 0;
    }
    __forceinline ~G14f_Str() { vt = g14f_vt; if (start) FUN_0090cf63(start); }
};
struct G14f_Vec {
    unsigned long* start; unsigned long* finish; unsigned long* eos;
    G14f_Vec(unsigned n);
    __forceinline ~G14f_Vec() { if (start) FUN_0090cf63(start); }
};
struct G14f_City { V16 V4 V4 V4 V1 V1 V1 virtual void GetName(G14f_Str*); };
struct G14f_Pt { int a, b; };
struct G14f_Rect { int a, b, c, d; };
void G14f_GetCityVertRect(G14f_City*, G14f_Rect*);
void* G14f_Open(G14f_Str*, int, int);
char G14f_Close(void*);
char G14f_GetEdge(int, G14f_Rect*, G14f_Pt*, G14f_Pt*);
struct G14f_Terrain {
    char LoadEdgeAltitudes(int, void*, G14f_Vec*);
    void ComputeMax(int, G14f_Rect*, G14f_Pt*, G14f_Pt*, G14f_Vec*, int);
    void ComputeMaxHeightsForEdgeVertices(int edge, int nb, G14f_City* city, int x);
};
#pragma code_seg(".text$0074BE80")
void G14f_Terrain::ComputeMaxHeightsForEdgeVertices(int edge, int nb, G14f_City* city, int x)
{
    G14f_Str name;
    G14f_Vec alt(0x101);
    G14f_Rect rect;
    G14f_Pt a, b;
    G14f_GetCityVertRect(city, &rect);
    city->GetName(&name);
    void* db = G14f_Open(&name, 0, 1);
    if (db) {
        if (LoadEdgeAltitudes((edge + 2) % 4, db, &alt)) {
            if (G14f_GetEdge(nb, &rect, &b, &a))
                ComputeMax(nb, &rect, &b, &a, &alt, x);
        }
        G14f_Close(db);
    }
}
#pragma code_seg()




