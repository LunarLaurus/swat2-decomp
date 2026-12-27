// 0x00524660 OPEN flags=/O2 size=103
// OPEN: DIFFERENT byte 1 (address 0x00524661) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); char fn_00524660(int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_00524660(int p1, int p2)
{
    unsigned char v0;
    S2 *v1;

    v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x43, 0);
    if (v0 != 0) {
    } else {
        v1 = fn_005272b0(0x28);
        if (v1) {
            v1->f4 = 0;
            v1->f1c = 0;
            v1->f20 = 0;
            v1->f0 = (int)&g_00542428;
        } else {
            v1 = 0;
        }
        v1->f8 = p1;
        v1->f4 = 0x22;
        v1->f24 = p2;
        v0 = (char)this->fn_00442980(v1);
    }
    return v0;
}
