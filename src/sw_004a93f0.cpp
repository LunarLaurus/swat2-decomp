// 0x004a93f0 OPEN flags=/O2 /GX size=144
// OPEN: DIFFERENT size differs: the object's function "?fn_004a93f0@@YAHHHHHD@Z" is 160 bytes, declared 144 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=18 size=16 slots=0 regs_local=0 regs_eval=7 bytes=87
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
struct S2 { int unk0[60]; unsigned char ff0; };
extern int g_00542428;
extern S2 *g_005d23dc;
int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

int fn_004a93f0(int p1, int p2, int p3, int p4, char p5)
{
    int v0;
    unsigned char v1;
    S1 *v2;
    int v4;
    int v5;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (p4) {
        v1 = p5;
    } else {
        v1 = g_005d23dc->ff0;
    }
    ((class CDataObject *)v0)->SetProperty(0x19, (unsigned char)v1);
    v2 = fn_005272b0(0x28);
    if (v2) {
        v2->f4 = 0;
        v2->f1c = 0;
        v2->f20 = 0;
        v2->f0 = (int)&g_00542428;
    } else {
        v2 = 0;
    }
    v2->fc = p2;
    v2->f8 = v4;
    v2->f4 = 0xb;
    v2->f10 = p3;
    v2->f24 = v5 & 0xff;
    v2->f20 = 0;
    return fn_00405e60(p1, v2, 0);
}
