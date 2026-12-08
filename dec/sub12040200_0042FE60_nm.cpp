//@@block 0042FE60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1   V1 V1 V1 V1 V1 V1 V1 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct Lua684 {
    V4 V1 V1 V1 virtual void Close(int);
    V1 V1 V1 virtual void Pop(int);
    virtual int Type(int);
    V4 V4 V1 virtual int ToInt(int);
    V4 V4 V1 V1 virtual void PushS(char*);
    V4 virtual void GetTable(int);
};
struct Inner684 { char* first; char* last; char* end; void Assign(char*,char*,char*); };
struct LS684 { void* vt; Inner684 in; int x; char* CStr(); };
struct RS684 { void* vt; Inner684 in; };
struct Rd684 {
    int x0; int x4; Lua684* lua; char ok; char pad[3]; void* vt; char* buf; int a; int b; int c;
    int Ctor(int,char*,int);
    RS684* GetString(char*);
    char HasField(char*);
    int GetNumber(char*);
};
struct Obj2684 { V16 V4 V1 V1 V1 virtual void SetA(int); V1 V1 V1 V1 V1 V1 virtual int MakeColor(int,int,int); };
struct Sb684 { int x0; Obj2684* p; char pad[0x28]; int Ctor(int); void Key(unsigned,unsigned,int); char Load(); int Dtor(); int Copy(Sb684*); };
struct SV684 { Sb684* first; Sb684* last; Sb684* end; unsigned char Erase(Sb684*,Sb684*); void Grow(Sb684*,Sb684*,char*,int,int); };
struct Pr684 { char* s; void* p; };
struct PV2684 { Pr684* first; Pr684* last; Pr684* end; void Grow(Pr684*,Pr684*,char*,int,int); };
struct Adv684 { char Init(int); };
struct App2684 { V4 V4 V1 V1 virtual int Get(); };
struct Txt684 { void FromScript(char*); };
extern App2684* DAT_00b207c0;
extern char* DAT_00b07db4;
extern int DAT_00a80810;
extern char DAT_00a85728[];
extern char DAT_00a85708[];
extern char DAT_00a856f8[];
extern char DAT_00a856e8[];
extern char DAT_00a856d0[];
extern long DAT_00a85718;
extern int DAT_00a8571c;
extern unsigned DAT_00a85720;
extern unsigned short DAT_00a85724;
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
struct Bal684 : Adv684 {
    char Init2(int);
};
#pragma code_seg(".text$0042FE60")
char Bal684::Init2(int a1)
{
    char ok = Init(a1);
    Rd684 rd;
    LS684 ls;
    int buf[4];
    char res;
    unsigned sound;
    int g = DAT_00b207c0->Get();
    rd.Ctor(g, DAT_00b07db4, a1);
    if (!rd.ok)
    {
        rd.vt = &DAT_00a80810;
        if (rd.buf)
        {
            FUN_0090cf63(rd.buf);
        }
        return 0;
    }
    ls.in.first = 0;
    ls.in.last = 0;
    ls.in.end = 0;
    {
        char* m = (char*)FUN_0090cf54(8);
        ls.in.first = m;
        ls.in.last = m;
        ls.in.end = m + 8;
        *m = 0;
    }
    ls.vt = &DAT_00a80810;
    ls.x = 0;
    {
        RS684* p = rd.GetString(DAT_00a85728);
        Inner684* q = p ? &p->in : 0;
        if (q != &ls.in)
        {
            ls.in.Assign(q->first, q->last, &ok);
        }
    }
    ((Txt684*)((char*)this + 0xd0))->FromScript(ls.CStr());
    SV684* sv = (SV684*)((char*)this + 0xc4);
    buf[1] = DAT_00a8571c;
    buf[2] = DAT_00a85720;
    buf[0] = DAT_00a85718;
    *(short*)&buf[3] = DAT_00a85724;
    sv->Erase(sv->first, sv->last);
    for (int i = 1; i < 10; i++)
    {
        ((char*)buf)[12] = (char)(i + 0x30);
        if (rd.ok)
        {
            rd.lua->PushS((char*)buf);
            rd.lua->GetTable(-2);
            bool isNum = rd.lua->Type(-1) == 3 || rd.lua->Type(-1) == 4;
            rd.lua->Pop(1);
            if (isNum && rd.ok)
            {
                rd.lua->PushS((char*)buf);
                rd.lua->GetTable(-2);
                int h = rd.lua->ToInt(-1);
                rd.lua->Pop(1);
                if (h)
                {
                    Sb684 sb;
                    sb.Ctor(0);
                    sb.Key(0x856ddbac, 0xab7e5421, h);
                    if (sb.Load() && sb.p)
                    {
                        sb.p->SetA(sb.p->MakeColor(0xff, 0, 0xff));
                        Sb684* e = sv->last;
                        if (e != sv->end)
                        {
                            if (e)
                            {
                                e->Copy(&sb);
                            }
                            sv->last++;
                        }
                        else
                        {
                            sv->Grow(e, &sb, &ok, 1, 1);
                        }
                    }
                    sb.Dtor();
                }
            }
        }
    }
    res = ok && (sv->first != sv->last || ls.in.first != ls.in.last);
    F(int,0xf8) = sound;
    sound = 0;
    if (rd.HasField(DAT_00a85708))
    {
        sound = rd.GetNumber(DAT_00a85708);
    }
    F(int,0xfc) = sound;
    if (rd.HasField(DAT_00a856f8))
    {
        F(int,0xf8) = rd.GetNumber(DAT_00a856f8);
    }
    if (rd.HasField(DAT_00a856e8))
    {
        F(int,0xfc) = rd.GetNumber(DAT_00a856e8);
    }
    if (rd.HasField(DAT_00a856d0))
    {
        F(int,0x100) = rd.GetNumber(DAT_00a856d0);
    }
    {
        Pr684 pr;
        PV2684* pv = (PV2684*)((char*)this + 0x10);
        void* txt = (char*)this + 0xd0;
        pr.p = txt;
        pr.s = DAT_00a85728;
        {
            Pr684* e = pv->last;
            if (e != pv->end)
            {
                if (e)
                {
                    e->s = DAT_00a85728;
                    e->p = txt;
                }
                pv->last++;
            }
            else
            {
                char* a_499 = &ok;
                pv->Grow(e, &pr, a_499, 1, 1);
            }
        }
    }
    ls.vt = &DAT_00a80810;
    if (ls.in.first)
    {
        FUN_0090cf63(ls.in.first);
    }
    if (rd.ok)
    {
        rd.lua->Close(rd.x0);
    }
    rd.vt = &DAT_00a80810;
    char* c_157 = rd.buf;
    if (c_157)
    {
        FUN_0090cf63(c_157);
    }
    return res;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile; clean draft calls App::Get via slot 0x34 (original [vtbl+0x28]), SetA/MakeColor via 0x6c/0x80 (original 0x5c/0x78), zeroes the string's end pointer after allocating (original keeps end=buf+8), and writes the key digit at the end of the loop body (original writes '0'+i first)
// improves: 0042FE60
