// 0x0040a660 OPEN flags=/O2 /GX size=562
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a660@S5@@QAEXXZ" is 480 bytes, declared 562; DISTANCE order=129 size=82 slots=0 regs_local=16 regs_eval=1 bytes=387
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { S7 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; S6 *f8; int unkc; int f10; int f14; int f18; S6 *f1c; unsigned char f20; char unk21; short unk22; int f24; int f28; int f2c; void fn_0040a660(void); };
struct S6 { S6 *fn_00525000(void); };
struct S7 { int fn_0040a8a0(S5 *, S6 *, int, int); int fn_00426900(S6 *, S6 *, int); int fn_0043f260(S5 *, int, int); };
struct S8 { int unk0[114]; int f1c8; };
extern int g_00541d18;
extern int g_00541d98;
extern int g_00541d9c;
extern S8 *g_005d2fa0;
int __stdcall fn_00503db0(int);
S7 *fn_005272b0(int);

void S5::fn_0040a660(void)
{
    int v0;
    S6 *v1;
    S6 *v2;
    S6 *v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    int v9;
    S7 *v10;
    S7 *v11;
    S7 *v12;
    S3 *v13;
    int v14;
    S7 *v15;
    int v16;
    int v17;
    S2 loc28;
    S4 loc20;

L0040a660:
    v0 = 0;
    v1 = this->f8;
    v2 = v1;
    if (this->f1c == v1) {
        goto L0040a757;
    }
L0040a698:
    v3 = v1->fn_00525000();
    if (!v3) {
        goto L0040a6ec;
    }
L0040a6a3:
    v4 = g_00541d98;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v3)->GetProperties())->GetByteProperty(0, 0) != 3) {
        goto L0040a6c8;
    }
L0040a6bd:
    if (!v3->fn_00525000()) {
        v5 = v4;
        goto L0040a6f2;
    }
L0040a6c8:
    fn_00503db0(6);
    this->f14 = 1;
    return;
L0040a6ec:
    v5 = g_00541d98;
L0040a6f2:
    v6 = (int)((class CGraphicalObject *)this->f1c)->GetProperties();
    if (!v6) {
        goto L0040a757;
    }
L0040a701:
    if (((char (__stdcall *)(int, int))v5)(0, 0) != 0) {
        goto L0040a719;
    }
L0040a70d:
    if (!((char (__stdcall *)(int, int))v5)(0x3c, 0)) {
        goto L0040a757;
    }
L0040a719:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0040a787;
    }
L0040a728:
    v7 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc28);
    if (v7->f0 != this->f28) {
        goto L0040a775;
    }
L0040a745:
    if (v7->f4 != this->f2c) {
        goto L0040a775;
    }
L0040a749:
    v8 = this->f24;
    v9 = v8 + 1;
    this->f24 = v9;
    if (v9 < 2) {
        goto L0040a787;
    }
L0040a757:
    this->f14 = 1;
    this->f18 = 1;
    return;
L0040a775:
    this->f28 = v7->f0;
    this->f2c = v7->f4;
    this->f24 = 0;
L0040a787:
    if (this->f20 != 0) {
        goto L0040a7b3;
    }
L0040a799:
    if ((int)((class CDataObject *)v6)->GetByteProperty(0x46, 0) != 0) {
        goto L0040a757;
    }
L0040a7a9:
    ((class CDataObject *)v6)->SetProperty(0x46, (unsigned char)1);
    this->f20 = 1;
L0040a7b3:
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)1);
    v10 = fn_005272b0(0x18);
    v11 = v10;
    loc20.f10 = 0;
    if (!v10) {
        v17 = 0;
        goto L0040a86d;
    }
L0040a7e1:
    v12 = fn_005272b0(0x38);
    loc28.f0 = v12;
    v0 = 1;
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 1;
    if (!v12) {
        goto L0040a825;
    }
L0040a7ff:
    v13 = ((S3 * (__stdcall *)(S4 *))g_00541d18)(&loc20);
    v14 = v12->fn_0040a8a0(this, this->f1c, v13->f0, v13->f4);
    goto L0040a827;
L0040a825:
    v14 = 0;
L0040a827:
    loc20.f10 = 0;
    v15 = fn_005272b0(0x3c);
    loc28.f0 = v15;
    v0 = 3;
    if (!v15) {
        goto L0040a85d;
    }
L0040a84a:
    v16 = v15->fn_00426900(this->f8, this->f1c, 0x20);
    goto L0040a85f;
L0040a85d:
    v16 = 0;
L0040a85f:
    loc20.f10 = 0;
    v17 = v10->fn_0043f260(this, v16, v14);
L0040a86d:
    this->f10 = v17;
    this->vf6();
    return;
}
