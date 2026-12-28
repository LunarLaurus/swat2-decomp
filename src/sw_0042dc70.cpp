// 0x0042dc70 OPEN flags=/O2 /GX size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_0042dc70@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 175; DISTANCE order=32 size=31 slots=0 regs_local=0 regs_eval=0 bytes=104
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; void fn_0042dc70(S2 *); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { int unk0[252]; int f3f0; };
extern int g_00574d14;
extern S4 *g_005d2fa0;
int fn_00406250(int, S2 *);
int fn_0042df30(int, S2 *);
S2 *fn_005272b0(int);

void S1::fn_0042dc70(S2 *p1)
{
    int v0;
    S2 *v1;
    S3 *v3;
    int v4;

    v0 = this->f14;
    if (v0 != g_005d2fa0->f15c->f3f0) {
        v4 = -1;
        goto L0042dd0d;
    }
    fn_00406250((int)((class CGraphicalObject *)v0)->GetProperties(), p1);
    fn_0042df30(this->f4, p1);
    v1 = fn_005272b0(0x80);
    p1 = v1;
    if (v1) {
        v3 = v1->fn_00407530((int)&g_00574d14, 0, 1, 0, 0, 0, 0, 1);
        goto L0042dcfb;
    }
    v3 = 0;
L0042dcfb:
    v3->fn_00407b70(1);
    v4 = -1;
L0042dd0d:
    ;
}
