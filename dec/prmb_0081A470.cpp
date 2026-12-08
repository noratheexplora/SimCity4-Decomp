//@@block 0081A470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct S751 { char* b; char* e; char* c; void Init(); void Assign(char* p); };
struct T751 { char pad[0x14]; void Copy(S751* s); void Done(); };
struct Url751 { char pad[0xb8]; void Init(void* base); char Change(T751* t, void* base); void* Full(); void Done(); int _pad_prm[2]; };
struct Pth751 { void Assign(void* other); };
struct Msg751 {
    char p0[0x1c]; char base[0x14]; Pth751 dir; char p1[0x1b]; char* hb; char* he; char p2[0x20]; unsigned redirects;
    char Entry(int id, S751* out, int flag);
};
struct Job751 { int p0; int state; int p8; int tries; int p10; Msg751* msg; Msg751* resp; };
struct Mtx751 { V1 virtual void Lock(); virtual void Unlock(); };
struct Lst751 { void Push(Job751* j); };
struct Cli751 { char p0[0xa4]; char mtx[0xc]; Lst751 lst; int Fin(int a, Job751* job, int type, int status, int e, int f); };
void __fastcall HTTP_ToRZ751(S751* s, void* base);
void __cdecl OpDel751(void* p);
char __cdecl Rel751(T751* t);
#pragma code_seg(".text$0081A470")
int Cli751::Fin(int a, Job751* job, int type, int status, int e, int f)
{
    S751 s;
    T751 t;
    {
        Mtx751* m;
        Msg751* g;
        void* full;
        char rel;
        {
            Url751 url;
            if (type != 1 && type != 6 && 7 != type)
            {
                if (type == 2 || type == 3)
                {
                    goto get;
                }
                if (type != 4 && type != 5)
                {
                    goto other;
                }
                if (status >= 200 && status <= 299)
                {
                    goto good;
                }
                if (status < 300 || status > 399 || type != 4)
                {
                    job->state = (status == 401) + 8;
                    return 0;
                }
                if (status > 303 || job->msg == 0 || job->msg->redirects >= 5)
                {
                    goto bad;
                }
                s.Init();
                if (!job->msg->Entry(0x1a, &s, 0))
                {
                    goto badfree;
                }
                g = job->msg;
                if (g->redirects == 0)
                {
                    g->dir.Assign(g->base);
                }
                job->tries = e;
                job->msg->redirects++;
                HTTP_ToRZ751(&s, job->msg->base);
                e = job->tries + 1;
                job->state = 1;
                job->p10 = 0;
                m = (Mtx751*)mtx;
                m->Lock();
                lst.Push(job);
                m->Unlock();
                if (s.b != 0)
                {
                    OpDel751(s.b);
                }
                return 1;
                get:
                if (status >= 200 && status <= 299)
                {
                    good:
                    job->state = 0;
                    return 0;
                }
                if (status < 300 || status > 399)
                {
                    job->state = (status == 401) + 8;
                    return 0;
                }
                if (status > 303 || job->msg == 0 || job->msg->redirects >= 5)
                {
                    goto bad;
                }
                s.Init();
                Msg751* c_141 = job->resp;
                if (c_141->Entry(0x1a, &s, 0))
                {
                    t.Copy(&s);
                    rel = Rel751(&t);
                    t.Done();
                    if (rel)
                    {
                        url.Init(job->msg->base);
                        t.Copy(&s);
                        url.Change(&t, job->msg->base);
                        t.Done();
                        full = url.Full();
                        s.Assign(full ? (char*)full + 4 : 0);
                        url.Done();
                    }
                    g = job->msg;
                    if (g->redirects == 0)
                    {
                        g->dir.Assign(g->base);
                    }
                    job->msg->redirects++;
                    HTTP_ToRZ751(&s, job->msg->base);
                    {
                        char* hd = g->he;
                        g = job->msg;
                        {
                            char* hc = g->hb;
                            char* c_275 = *(char* volatile*)&g->hb;
                            char** hp = &g->hb;
                            if (hc != hd)
                            {
                                *hc = 0;
                                hp[1] = hp[0];
                            }
                        }
                    }
                    e = job->tries + 1;
                    job->state = 1;
                    job->tries = e;
                    job->p10 = 0;
                    {
                        Lst751* l = &lst;
                        m = (Mtx751*)mtx;
                        m->Lock();
                        l->Push(job);
                        m->Unlock();
                    }
                    if (s.b != 0)
                    {
                        char* c_143 = s.b;
                        OpDel751(c_143);
                    }
                    return 1;
                }
                badfree:
                if (s.b != 0)
                {
                    OpDel751(s.b);
                }
                bad:
                job->state = 8;
                return 0;
                other:
                if (status >= 200 && status <= 299)
                {
                    job->state = 0;
                    return 0;
                }
                job->state = 8;
                return 0;
            }
            else
            {
                goto other;
            }
        }
    }
}
#pragma code_seg()
