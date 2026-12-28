// 0x004fefd0 OPEN flags=/O2 size=94
// OPEN: DIFFERENT byte 7 (address 0x004fefd7) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=24
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[92]; int f170; };
extern int g_00541d94;
extern int g_00541d98;

int fn_004fefd0(S2 *p1)
{
    int v1;
    S1 *v2;
    int v0;

    if (p1->f170 <= 0) {
        return 0;
    }
    v2 = (S1 *)(0x80 + (int)p1);
    for (v0 = 0; p1->f170 > v0; v0 = v0 + 1, v2 = (S1 *)((int)v2 + 4)) {
        v1 = (int)((class CGraphicalObject *)v2->f0)->GetProperties();
        if ((int)((class CDataObject *)v1)->GetByteProperty(0x1d, 0) == 5) {
            return 1;
        }
    }
    return 0;
}
