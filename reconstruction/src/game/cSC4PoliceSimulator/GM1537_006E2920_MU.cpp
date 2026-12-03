//@@block 006E2920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct PlMsg_006E2920 { V4 virtual unsigned GetType(); V4 virtual unsigned GetA(); V4 virtual unsigned GetB(); V16 V1 virtual struct PlUnk_006E2920 *GetObj(); };
struct PlUnk_006E2920 { virtual bool QueryInterface(unsigned iid, void **out); };
struct PlOcc_006E2920 { V1 V1 virtual void Release(); V16 V1 V1 virtual void GetCell(int *x, int *z); };
struct PlGrid_006E2920 { V4 V1 V1 V1 virtual unsigned char Get(int x, int z); };
struct PlD0_006E2920 { V1 V1 V1 virtual unsigned GetId(); };
struct PlA_006E2920 { V1 int a4; };
struct PlTarget_006E2920 { virtual bool DoMessage(PlMsg_006E2920 *msg); };
struct PlProt_006E2920 : PlA_006E2920, PlTarget_006E2920
{
    bool DoMessage(PlMsg_006E2920 *msg);
};
struct PlStation_006E2920;
struct cSC4PoliceSimulator_006E2920 : PlProt_006E2920
{
    char pad0c[0x80 - 0x0c];
    PlGrid_006E2920 *grid;
    char pad84[0xd0 - 0x84];
    PlD0_006E2920 *d0;
    char padd4[0xec - 0xd4];
    int highCrime;
    int total;
    int lowCrime;
    char padf8[0x144 - 0xf8];
    int threshold;
    bool DoMessage(PlMsg_006E2920 *msg);
    void ReadSimulatorTunableValues_006E2920();
    PlStation_006E2920 *GetNearestStation_006E2920(int x, int z);
    void UpdatePoliceStationCrimeStats_006E2920(PlStation_006E2920 *st, int high);
    void F006e1240_006E2920();
};
#pragma code_seg(".text$006E2920")
bool cSC4PoliceSimulator_006E2920::DoMessage(PlMsg_006E2920 *msg)
{
    PlProt_006E2920::DoMessage(msg);
    switch (msg->GetType())
    {
    case 0xc53d10aa:
    {
        unsigned a = msg->GetA();
        unsigned b = msg->GetB();
        if (a == 0xe7e2c2db && b == 0x28dfcf89)
            ReadSimulatorTunableValues_006E2920();
        break;
    }
    case 0x0a159d95:
    {
        PlUnk_006E2920 *u = msg->GetObj();
        PlOcc_006E2920 *occ = 0;
        u->QueryInterface(0xe818fced, (void **)&occ);
        if (occ)
        {
            int x, z;
            occ->GetCell(&x, &z);
            unsigned char crime = grid->Get(x, z);
            PlStation_006E2920 *st = GetNearestStation_006E2920(x, z);
            if (crime > threshold)
            {
                highCrime++;
                if (st)
                    UpdatePoliceStationCrimeStats_006E2920(st, 1);
            }
            else
            {
                lowCrime++;
                if (st)
                    UpdatePoliceStationCrimeStats_006E2920(st, 0);
            }
            total++;
            if (occ)
                occ->Release();
        }
        break;
    }
    case 0x08dac3e7:
    {
        unsigned id = d0->GetId();
        if (msg->GetB() == id)
            F006e1240_006E2920();
        break;
    }
    }
    return true;
}
#pragma code_seg()

