//@@block 0066A940
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V66 {
    V64 V64 V16 V4 V4 V1 virtual void S264(); V1 virtual void S26c(int);
    void addProperty();
    void editProperty();
    void deleteProperty();
    void selectAndAssignCohort();
    void assignCohort(int);
    bool doButtonPress(unsigned id);
};
#pragma code_seg(".text$0066A940")
bool V66::doButtonPress(unsigned id)
{
    bool r = false;
    switch (id) {
    case 0xda0adba8:
        addProperty();
        return true;
    case 0xda0adbad:
        editProperty();
        return true;
    case 0xda0adba9:
        deleteProperty();
        return true;
    case 0xda0adbaa:
        S264();
        S26c(1);
        return true;
    case 0xda0adbab:
        selectAndAssignCohort();
        return true;
    case 0xda0adbac:
        assignCohort(0);
        r = true;
        break;
    }
    return r;
}
#pragma code_seg()



