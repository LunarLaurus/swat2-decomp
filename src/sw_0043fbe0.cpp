// 0x0043fbe0 OPEN flags=/O2 size=106
// OPEN: DIFFERENT byte 13 (address 0x0043fbed) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=6
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[86]; unsigned char f158; char fn_0043fbe0(int); int fn_00442980(S2 *); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_0043fbe0(int p1)
{
    unsigned char v1;
    S2 *v2;

    v1 = this->f158;
    if (v1 != 0) {
    } else {
        v1 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x18, 0);
        if (v1 != 0) {
        } else {
            v2 = fn_005272b0(0x28);
            if (v2) {
                v2->f4 = 0;
                v2->f1c = 0;
                v2->f20 = 0;
                v2->f0 = (int)&g_00542428;
            } else {
                v2 = 0;
            }
            v2->f8 = p1;
            v2->f4 = 0x11;
            v1 = (char)this->fn_00442980(v2);
        }
    }
    return v1;
}
