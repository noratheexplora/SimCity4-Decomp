#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ref612 { V1 V1 virtual void Release(); };
struct Msg612 {
	V4 virtual unsigned type();
	V4 virtual unsigned d24();
	V4 virtual int d38();
	V4 virtual int d4c();
	V4 V4 V4 virtual void* d80();
};
struct Win612 {
	V16 V4 virtual bool s50();
	V4 V4 V4 virtual void s84();
	V1 virtual void s8c();
	virtual void s90(int);
	V1 V1 V1 virtual void sa0();
	char p4[4];
	int state;
};
struct Loc612 {
	Ref612* ptr;
	char p4[8];
	int f0c, f10, f14, f18;
	char f1c, f1d;
	char p1e[0x28 - 0x1e];
	Loc612(const Loc612& o);
	~Loc612() { if (ptr) ptr->Release(); }
	bool equals(const Loc612* o) const;
};
struct Disp612 {
	Loc612* dest();
	Loc612* def();
	Loc612* commute();
	Loc612* cur();
	bool HasFlag(unsigned) const;
};
struct Timer612 {
	char t[0x18];
	void Restart();
	unsigned Elapsed();
};
struct Obj612 { V4 V4 V1 V1 V1 virtual void s2c(int); };
struct Occ612 { V16 V16 V16 virtual Ref612* sc0(); };
struct AR612 {
	Ref612* p;
	AR612& operator=(Ref612* o);
	void assign(void* o);
};
struct Sim612 {
	void Trip(int, int, int, int, int);
	bool isPylon(Loc612*);
	void pick();
	void job();
	void fail();
	void balloons(int);
};
struct Sub612 { V16 V1 V1 virtual void s48(unsigned, int); };
struct Input612 {
	Input612(Sim612*);
	static void* operator new(unsigned);
	V1 V1 V1 virtual bool s0c();
};
struct G43dc4_612 { V16 V4 V4 V1 virtual void s64(void*, int); };
struct Gen612 { V4 V4 V1 V1 V1 virtual void* s2c(int, int); };
struct G3c94_612 { V16 V16 V1 V1 V1 virtual Gen612* s8c(); };
struct G3d08_612 { V4 V1 V1 virtual Occ612* s18(int, int, int); };
struct G3d5c_612 {
	V4 V4 V4 V1 V1 V1 virtual bool s3c();
	virtual bool s40();
	virtual bool s44();
};
extern G43dc4_612* g612_b43dc4;
extern G3c94_612* g612_b43c94;
extern G3d08_612* g612_b43d08;
extern G3d5c_612* g612_b43d5c;
bool gm612_post(unsigned, int, int, int, int, void*);
void gm612_cancel();
struct A612 {
	char p0[0x50];
	unsigned f50;
	char p54[0xa8 - 0x54];
	Win612 win;
	char pb4[0xd0 - 0xb4];
	AR612 d0;
	AR612 d4;
	int d8, dc, e0, e4;
	char pe8[4];
	int ec;
	char pf0[0x1fc - 0xf0];
	Disp612* disp;
	char p200[0x235 - 0x200];
	bool b235;
	char p236[2];
	Obj612* x238;
	char p23c[0x258 - 0x23c];
	Timer612 t258;
	Timer612 t270;
	Sim612* sim() { return (Sim612*)((char*)this - 0x10); }
	__forceinline Win612* SimWin() { return sim() ? &win : 0; }
	Sub612* sub() { return (Sub612*)((char*)this - 8); }
	bool AdvDoMessage(Msg612*);
	bool DoMessage(Msg612* msg);
};
#pragma code_seg(".text$0042D150")

bool A612::DoMessage(Msg612* msg)
{
    switch (msg->type()) {
    case 0xbb04126:
        if (win.s50()) {
            Input612* in = new Input612(sim());
            if (in->s0c()) {
                g612_b43dc4->s64(in, 2);
                return true;
            }
        }
        break;
    case 0xb6f3e27:
        msg->d24();
        return true;
    case 0x26d31ec1:
        win.s84();
        win.s8c();
        win.s90(0);
        return true;
    case 0x2ba06b99:
        switch (msg->d24()) {
        case 0x4bb2cfc0:
            sim()->Trip(msg->d4c(), msg->d38(), -1, -1, 0);
            return true;
        case 0x2bac398f:
            if (x238) {
                t258.Restart();
                if (b235 && sim()->isPylon(disp->dest())) {
                    gm612_post(0x4bc42c48, 0, 0, 0, 0, SimWin());
                    x238->s2c(1);
                    return true;
                }
            }
            break;
        case 0x4bb2d020:
            sim()->Trip(-1, -1, msg->d4c(), msg->d38(), 0);
            return true;
        case 0x4bb71a7e:
        {
            Loc612 loc(*disp->dest());
            if (loc.equals(disp->def())) {
                if (win.state != 1)
                    win.state = 5;
            } else {
                win.state = loc.equals(disp->commute()) ? 4 : 6;
            }
            gm612_post(0x4bc42c48, 0, 0, 0, 0, SimWin());
            return true;
        }
        case 0xeba06bd0:
            sim()->pick();
            return true;
        case 0xeba06bf4:
        {
            Loc612 loc(*disp->commute());
            if (loc.ptr == 0) {
                int x = loc.f14, y = loc.f18;
                void* r = g612_b43c94->s8c()->s2c(x, y);
                if (r)
                    d4.assign(r);
                if (d4.p) {
                    d8 = x;
                    dc = y;
                    e0 = loc.f0c;
                    e4 = loc.f10;
                    ec = 0;
                    sim()->job();
                    sub()->s48(0xaa3edbb1, 0);
                    if (d0.p) {
                        Ref612* t = d0.p;
                        d0.p = 0;
                        t->Release();
                    }
                }
            } else {
                int x = loc.f0c, y = loc.f10;
                d0 = g612_b43d08->s18(x, y, 0)->sc0();
                if (d0.p) {
                    e0 = x;
                    e4 = y;
                    ec = 0;
                    if (d4.p) {
                        Ref612* t = d4.p;
                        d4.p = 0;
                        t->Release();
                    }
                    sim()->job();
                    sub()->s48(0xaa3edbb1, 0);
                }
            }
            return true;
        }
        case 0xeba06bd4:
        {
            Disp612* d = disp;
            if (d->cur()->equals(d->def())) {
                if (win.state == 1) {
                    win.state = 2;
                    win.sa0();
                }
                win.state = 2;
            } else {
                d = disp;
                if (d->cur()->equals(d->commute()))
                    win.state = 3;
            }
        }
            if (x238) {
                t258.Restart();
                if (b235 && sim()->isPylon(disp->dest())) {
                    gm612_post(0x4bc42c48, 0, 0, 0, 0, SimWin());
                    x238->s2c(4);
                    return true;
                }
            }
            break;
        case 0xeba06c12:
            if (x238) {
                t258.Restart();
                if (b235 && sim()->isPylon(disp->dest()))
                    x238->s2c(1);
            }
            if (disp->dest()->f1d) {
                sim()->fail();
                return true;
            }
            if (disp->HasFlag(0x80) && win.state == 1) {
                win.state = 2;
                win.sa0();
            }
            break;
        case 0x2bac39b6:
        case 0x2bac3990:
        case 0x2bac39ba:
        case 0x2bac39a8:
        case 0x2bac3995:
        case 0x2bac399b:
        case 0x2bac39a0:
        case 0x2bac39c4:
        case 0x2bac39b3:
            break;
        }
        break;
    case 0x4b6f3ebf:
    {
        unsigned r = msg->d24();
        if (f50 == r || r == 0) {
            gm612_cancel();
            return true;
        }
        break;
    }
    default:
        return AdvDoMessage(msg);
    case 0xab6f3e2d:
    {
        unsigned r = msg->d24();
        if (f50 == r || r == 0) {
            gm612_cancel();
            return true;
        }
        break;
    }
    case 0x86ad10ee:
        if (win.state) {
            G3d5c_612* g = g612_b43d5c;
            if (g && (g->s3c() || g->s40() || g->s44())) {
                if (t270.Elapsed() > 2) {
                    sim()->balloons(1);
                    t270.Restart();
                    return true;
                }
            }
        }
        break;
    case 0x4bc42c48:
        if (msg->d80() == SimWin()) {
            sim()->job();
            sim()->balloons(1);
        }
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised local (int a) as the first s18 argument in case 0xeba06bf4 (orig passes loc.f0c), reads an uninitialised Input* and Disp*, and moves the HasFlag(0x80)/state check from case 0xeba06c12 into 0xeba06bd4 with a fallthrough
// improves: 0042D150
