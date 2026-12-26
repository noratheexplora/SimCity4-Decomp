// Ages the occupants of a list: raises their age property by curve values and marks their lots above two thresholds.
#include <list>
struct cS3DVector3
{
	float x, y, z;
};
class cISCPropertyHolder;
class cISC4Occupant {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual cISCPropertyHolder *AsPropertyHolder();
    virtual void v7();
    virtual void GetPosition(cS3DVector3 &position);   // +0x20
};
typedef std::list<cISC4Occupant *> tOccupantList;
bool __cdecl GetIntProp_006E3D00(cISCPropertyHolder *h, int id, int *out);
char __cdecl GetFloatProp_006E3D00(cISCPropertyHolder *h, unsigned int id, float *out);
char __cdecl SetFloatProp_006E3D00(cISCPropertyHolder *h, unsigned int id, float v);
class cResponseCurve { public: float F(float x); char pad[0x10]; };
class cClock {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual float *GetAge();
};
class cISC4Lot {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual void SetCondition(int s);
};
class cISC4LotManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual cISC4Lot *GetLot(int x, int z, int n);
};
class cISC4City {
public:
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); 
    virtual void PositionToCell(float x, float z, int *cx, int *cz);
};
extern cISC4City *g_city_006E3D00;
extern cISC4LotManager *g_lots_006E3D00;
// one-float class: keeps a slot of its own beside the temporary of the unsigned conversion
struct SC4Percentage
{
	float value;
	SC4Percentage(float v) : value(v) {}
	operator float() const { return value; }
};
extern SC4Percentage g_defRatio_006E3D00;
#pragma pack(push, 4)
class cSC4OccupantAger {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52();
    virtual void CountCells(unsigned int type, cISC4Occupant *occ, unsigned int *out);
    void AgeOccupantList(tOccupantList *list, int prop, unsigned int type);
    char pad04[0xd8 - 4];
    cClock *clock;     // +0xd8
    cResponseCurve curveAge;   // +0xdc
    cResponseCurve curveRatio; // +0xec
    unsigned int total;        // +0xfc
    char pad100[0x158 - 0x100];
    double sum;                // +0x158
};
#pragma pack(pop)
#pragma code_seg(".text$006E3D00")
void cSC4OccupantAger::AgeOccupantList(tOccupantList *list, int prop, unsigned int type)
{
    tOccupantList::iterator end = list->end();
    for (tOccupantList::iterator it = list->begin(); it != end; ++it)
    {
        cISC4Occupant *occ = *it;
        cISCPropertyHolder *h = occ->AsPropertyHolder();
        unsigned int cells = 0;
        int count = 0;
        SC4Percentage ratio = g_defRatio_006E3D00;
        float value = 0.0f;
        float rate = 0.0f;
        float loThresh = 99.0f;
        float hiThresh = 99.0f;
        float *age = clock->GetAge();
        if (prop != 0)
        {
            GetIntProp_006E3D00(h, prop, &count);
            CountCells(type, occ, &cells);
            if (cells > 0 && count > 0)
                ratio = (float)count / (float)cells;
        }
        else if (total > 0)
        {
            ratio = (float)sum / (float)total;
        }
        GetFloatProp_006E3D00(h, 0xc910b4cf, &value);
        GetFloatProp_006E3D00(h, 0xea1cf220, &rate);
        GetFloatProp_006E3D00(h, 0xea1cf221, &loThresh);
        GetFloatProp_006E3D00(h, 0xea1cf222, &hiThresh);
        float a = *age;
        ratio = curveRatio.F(ratio);
        value += curveAge.F(a) * rate * ratio;
        SetFloatProp_006E3D00(h, 0xc910b4cf, value);
        if (value >= hiThresh || value >= loThresh)
        {
            cS3DVector3 position;
            occ->GetPosition(position);
            int cx, cz;
            g_city_006E3D00->PositionToCell(position.x, position.z, &cx, &cz);
            cISC4Lot *lot = g_lots_006E3D00->GetLot(cx, cz, 0);
            if (lot)
            {
                if (value >= hiThresh)
                    lot->SetCondition(4);
                else if (value >= loThresh)
                    lot->SetCondition(2);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
