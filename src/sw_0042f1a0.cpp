// 0x0042f1a0 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f1a0@S1@@QAEDHHH@Z" is 208 bytes, declared 216; DISTANCE order=28 size=8 slots=0 regs_local=1 regs_eval=13 bytes=130
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f1a0(int, int, int); };
struct S2 { int f0; int unk4[12]; };
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541d94;
extern int g_00541d98;
int fn_0042f280(int, S2 *);

char S1::fn_0042f1a0(int p1, int p2, int p3)
{
    int v1;
    int v2;
    int v3;
    int v4;
    S2 loc52;

    if (p3 != 0) {
        goto L0042f1b6;
    }
    p3 = 1;
L0042f1b6:
    ((int (*)(int, int, int, int, int))g_00541ce8)(p1, p2, 0x10, 0x10, (int)&loc52);
    v1 = g_00541ce4;
    ((int (*)(int))v1)((int)&loc52);
    if (((int (*)(int))v1)((int)&loc52)) {
        do {
            v2 = fn_0042f280(this->f8, &loc52);
            if (!v2) {
                goto L0042f242;
            }
            if (v2 == this->f8) {
                goto L0042f242;
            }
            if (this->f1c == v2) {
                goto L0042f242;
            }
            v3 = (int)((class CDataObject *)(int)((class CGraphicalObject *)v2)->GetProperties())->GetByteProperty(0, 0);
            v4 = v3 & 0xff;
            if (p3 != -1) {
                goto L0042f23e;
            }
            if (!v4) {
                return 0;
            }
            if (p3 == p3) {
                goto L0042f242;
            }
L0042f23e:
            if (v4 != p3) {
                return 1;
            }
L0042f242:
            ;
        } while (((int (*)(int))g_00541ce4)((int)&loc52) != 0);
        return 0;
    }
    return 0;
}
