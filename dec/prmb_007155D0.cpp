//@@block 007155D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pos { int x, y, z; };
struct IOcc { V4 V4 virtual void pos(Pos *out); };
struct IGrid { V64 V16 V4 V4 V4 V1 V1 V1 virtual void cell(int x, int z, int *cx, int *cz); };
struct Msg {
    V1 virtual void addref(); virtual void release(); V1 V1
    virtual void type(unsigned t); V4 V1
    virtual void a(int v); V4
    virtual void b(int v); V4
    virtual void c(int v);
    Msg *ctor();
};
struct IDisp { V4 virtual void send(Msg *m, bool k); };
struct It { int a, b; };
struct HSet {
    int pad[5];
    void insert(It *ret, unsigned *key);
    It *find(It *ret, unsigned *key);
    void erase(It *it);
};
Msg *F9133da(int n);
struct TS {
    char _0[0x14];
    IGrid *grid;
    IDisp *disp;
    char _1c[0x318 - 0x1c];
    short n318;
    char _31a[0x740 - 0x31a];
    unsigned cnt[27];
    int n7ac;
    int n7b0;
    char _7b4[4];
    HSet s7b8;
    HSet s7cc;
    void budget();
    void F(IOcc *o, char add, int t);
};
#pragma code_seg(".text$007155D0")
void TS::F(IOcc *o, char add, int t)
{
    Pos p;
    It ret, it;
    {
        int cz;
        int cx;
        o->pos(&p);
        grid->cell(p.x, p.z, &cx, &cz);
        {
            unsigned c;
            if (add)
            {
                cnt[t] = c = cnt[t] + 1;
            }
            else
            {
                c = cnt[t];
                if (c > 0)
                {
                    c--;
                    cnt[t] = c;
                }
                else
                {
                    goto skip;
                }
            }
        }
        skip:
        budget();
        if (t == 2 || t == 12)
        {
            return;
        }
        {
            unsigned key;
            {
                key = (cx & 0xff) << 8 | cz;
                if (add)
                {
                    s7b8.insert(&ret, &key);
                    n7ac++;
                    return;
                }
                it = *s7b8.find(&ret, &key);
                {
                    unsigned key_s1;
                    if (it.a)
                    {
                        s7b8.erase(&it);
                    }
                    else
                    {
                        it = *s7cc.find(&ret, &key_s1);
                        if (it.a)
                        {
                            s7cc.erase(&it);
                            n7b0--;
                            n318--;
                            Msg *m = F9133da(0x2c);
                            m = m ? m->ctor() : 0;
                            m->addref();
                            m->type(0x69247dc8);
                            Msg * c_227 = *(Msg * volatile*)&m;
                            c_227->a(cx);
                            c_227->b(cz);
                            c_227->c(0);
                            disp->send(c_227, 0);
                            c_227->release();
                        }
                    }
                }
            }
        }
    }
    n7ac--;
}
#pragma code_seg()
