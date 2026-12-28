// 0x004c8790 OPEN flags=/O2 /GX size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8790@S2@@QAEXXZ" is 240 bytes, declared 308; DISTANCE order=20 size=68 slots=0 regs_local=0 regs_eval=3 bytes=151
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[255]; int f3fc; int f400; S3 *f404; int f408; void fn_004c8790(void); S3 *fn_004e49f0(void); };
struct S3 { int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); int fn_004e4d50(void); int fn_004e55b0(int); };
struct S4 { int unk0[285]; int f474; };
extern int g_00541d9c;
extern int g_005b8768;
extern int g_005b87a8;
extern int g_005b89c0;
extern int g_005b9a4c;
extern int g_005c27b0;
extern int g_005d2a28;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_005277d6(int);

void S2::fn_004c8790(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S1 *v3;
    int v4;
    S2 *v5;

L004c8790:
    if (g_005d2fa0->f474 == 1) {
        v5 = this;
        goto L004c88b4;
    }
L004c87bb:
    ((class CDataObject *)this->f400)->SetProperty(0x41, (unsigned char)0);
    ((class CDataObject *)this->f400)->SetProperty(0x1b, (unsigned char)0);
    ((class CDataObject *)this->f400)->SetProperty(0, (unsigned char)2);
    ((class CDataObject *)this->f400)->SetProperty(0x45, (unsigned char)1);
    v0 = fn_005272b0(0x1c4);
    if (!v0) {
        goto L004c8818;
    }
L004c880f:
    v1 = v0->fn_004e49f0();
    goto L004c881a;
L004c8818:
    v1 = 0;
L004c881a:
    this->f404 = v1;
    fn_005277d6((int)&g_005b9a4c);
    this->f404->fn_004e4d40((int)&g_005d2a28, 4);
    this->f404->fn_004e4c90((int)&g_005b8768, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b87a8, 7, (int)&g_005b89c0, 0x32);
    v2 = g_005d2fa0;
    v3 = (S1 *)((int)v2 + 0x460);
    v4 = v3->f8;
    fn_00527614(v4, this->f404);
    this->f408 = v4;
    this->f404->fn_004e55b0(this->f3fc);
    this->f404->fn_004e4d50();
    v5 = v0;
L004c88b4:
    return;
}
