// 0x004be460 OPEN flags=/O2 /GX size=278
// OPEN: DIFFERENT size differs: the object's function "?fn_004be460@S2@@QAEXXZ" is 208 bytes, declared 278; DISTANCE order=20 size=70 slots=0 regs_local=0 regs_eval=3 bytes=126
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[256]; int f400; S3 *f404; int f408; void fn_004be460(void); S3 *fn_004e49f0(void); };
struct S3 { int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); int fn_004e4d50(void); int fn_004e55b0(int); };
struct S4 { int unk0[285]; int f474; };
extern int g_0059c6d8;
extern int g_0059c718;
extern int g_0059caa8;
extern int g_0059d938;
extern int g_005c27b0;
extern int g_005d2960;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_005277d6(int);

void S2::fn_004be460(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S1 *v3;
    int v4;
    S2 *v5;

L004be460:
    if (g_005d2fa0->f474 == 1) {
        v5 = this;
        goto L004be566;
    }
L004be48b:
    v0 = fn_005272b0(0x1c4);
    if (!v0) {
        goto L004be4b2;
    }
L004be4a9:
    v1 = v0->fn_004e49f0();
    goto L004be4b4;
L004be4b2:
    v1 = 0;
L004be4b4:
    this->f404 = v1;
    fn_005277d6((int)&g_0059d938);
    this->f404->fn_004e4d40((int)&g_005d2960, 4);
    this->f404->fn_004e4c90((int)&g_0059c6d8, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0059c718, 0xc, (int)&g_0059caa8, 0x2c);
    v2 = g_005d2fa0;
    v3 = (S1 *)((int)v2 + 0x460);
    v4 = v3->f8;
    fn_00527614(v4, this->f404);
    this->f408 = v4;
    this->f404->fn_004e55b0(this->f400);
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f400)->GetProperties())->SetProperty(0x45, (unsigned char)1);
    this->f404->fn_004e4d50();
    v5 = v0;
L004be566:
    return;
}
