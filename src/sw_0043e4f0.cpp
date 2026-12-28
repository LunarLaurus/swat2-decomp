// 0x0043e4f0 OPEN flags=/O2 /GX size=378
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e4f0@S1@@QAEXXZ" is 304 bytes, declared 378; DISTANCE order=56 size=74 slots=0 regs_local=21 regs_eval=0 bytes=211
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; S3 *f10; int f14; int unk18; int unk1c; int f20; int f24; void fn_0043e4f0(void); };
struct S2 { int fn_005248b0(int); S2 *fn_00525000(void); };
struct S3 { int f0; S2 *f4; S1 *f8; int fc; int fn_0043f020(void); };
struct S4 { int unk0[87]; int f15c; };
struct S5 { int fn_0051ace0(int, int); };
extern int g_00545f00;
extern int g_00575a4c;
extern S4 *g_005d2fa0;
extern S5 *g_005d313c;
int fn_00405440(S2 *);
int fn_00405510(S2 *);
int __stdcall fn_0043e960(int);
int fn_004a95d0(S2 *, S2 *, int);
int __stdcall fn_0050cf80(int, int, int);
int fn_00524fb0(void);
S3 *fn_005272b0(int);

void S1::fn_0043e4f0(void)
{
    S2 *v0;
    int v1;
    int v2;
    S3 *v3;
    int v6;
    int v7;
    S2 *v8;
    S2 *v9;

    v0 = this->f8;
    v1 = (int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = (int)((class CDataObject *)v1)->GetByteProperty(1, 0) & 0xff;
    v3 = fn_005272b0(0x14);
    if (!v3) {
        v3 = 0;
L0043e56d:
        this->f10 = v3;
        if (!v2) {
            goto L0043e5a9;
        }
        v6 = this->f24;
        if (v6 == g_00575a4c) {
            goto L0043e5d9;
        }
        if (!this) {
            v7 = 0;
L0043e597:
            this->f20 = g_005d313c->fn_0051ace0(v7, v6);
            goto L0043e5d9;
        }
        v7 = (int)this + 4;
        goto L0043e597;
    }
    v3->fn_0043f020();
    v3->f0 = (int)&g_00545f00;
    v3->f8 = this;
    v3->fc = 0;
    v3->f4 = this->f8;
    goto L0043e56d;
L0043e5a9:
    this->f14 = 1;
    v0->fn_005248b0(0xfa);
    fn_0050cf80(v1, fn_0043e960(v1), 0x33);
L0043e5d9:
    if (v0->fn_00525000()) {
        v8 = v0->fn_00525000();
        fn_00405440(v0);
        fn_004a95d0(v8, v0, 1);
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v8)->GetProperties())->GetByteProperty(0, 0) != 3) {
            goto L0043e643;
        }
        if (v8->fn_00525000()) {
            v9 = v8->fn_00525000();
            fn_00405440(v8);
            fn_004a95d0(v9, v8, 1);
        }
    }
L0043e643:
    if (fn_00524fb0()) {
        fn_00405510(v0);
    }
}
