// 0x00524320 OPEN flags=/O2 size=92
// OPEN: DIFFERENT byte 0 (address 0x00524320) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); int fn_00524320(int, int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

int S1::fn_00524320(int p1, int p2, int p3)
{
    S2 *v0;

    ((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->AssignProperty(0x19, (unsigned char)p2);
    v0 = fn_005272b0(0x28);
    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f24 = p1;
    v0->f4 = 0x20;
    v0->f8 = p3;
    return this->fn_00442980(v0);
}
