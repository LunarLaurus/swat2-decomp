// 0x0042f370 OPEN flags=/O2 size=198
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f370@S1@@QAEDHHH@Z" is 192 bytes, declared 198; DISTANCE order=27 size=6 slots=0 regs_local=0 regs_eval=9 bytes=137
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f370(int, int, int); };
struct S2 { int f0; int unk4[12]; };
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541d94;
extern int g_00541d98;
int fn_0042f280(int, S2 *);

char S1::fn_0042f370(int p1, int p2, int p3)
{
    int v0;
    int v1;
    S2 loc52;

    v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0);
    ((int (*)(int, int, int, int, int))g_00541ce8)(p1, p2, 0x10, 0x10, (int)&loc52);
    if (!((int (*)(int))g_00541ce4)((int)&loc52)) {
        return 0;
    }
    do {
        v1 = fn_0042f280(this->f8, &loc52);
        if (v1) {
            if (v1 == this->f8) {
                goto L0042f400;
            }
            if (v1 == this->f1c) {
                goto L0042f400;
            }
            if (((int)((class CDataObject *)(int)((class CGraphicalObject *)v1)->GetProperties())->GetByteProperty(0, 0) & 0xff) == (v0 & 0xff)) {
                return 1;
            }
        }
L0042f400:
        ;
    } while (((int (*)(int))g_00541ce4)((int)&loc52) != 0);
    return 0;
}
