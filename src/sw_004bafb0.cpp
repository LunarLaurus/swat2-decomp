// 0x004bafb0 OPEN flags=/O2 size=462
// OPEN: DIFFERENT size differs: the object's function "?fn_004bafb0@S2@@QAEXXZ" is 416 bytes, declared 462; DISTANCE order=25 size=46 slots=0 regs_local=2 regs_eval=5 bytes=281
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[83]; int f14c; int unk150; int unk154; int unk158; int unk15c; int f160; int unk164[124]; S5 *f354; int unk358[37]; int f3ec; void fn_004bafb0(void); int fn_004bb2c0(void); int fn_0050c120(void); int fn_0050f6e0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[99]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_00541d9c;
extern int g_00591798;
extern int g_005917d8;
extern int g_00591f90;
extern int g_00594258[];
extern int g_00594268;
extern int g_005c27b0;
extern int g_005d2908;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
void fn_004baf10(void);

void S2::fn_004bafb0(void)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    S4 *v4;
    S5 *v5;
    S4 *v6;
    S6 *v7;
    S3 *v8;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004bafe6;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    goto L004bafeb;
L004bafe6:
    v1 = 1;
L004bafeb:
    this->f14c = 0xc350;
    v2 = g_005d2fa0->fn_00507390(0xa);
    ((class CDataObject *)v2)->SetProperty(0, (unsigned char)0);
    ((class CDataObject *)v2)->SetProperty(1, (unsigned char)0);
    ((class CDataObject *)v2)->SetProperty(2, (unsigned char)0);
    if (!v1) {
        goto L004bb12c;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L004bb12c;
    }
    v3 = this->f3ec;
    this->f160 = g_00594258[v3];
    this->f3ec = v3 + 1;
    v4 = fn_005272b0(0xb0);
    loc16.f0 = v4;
    if (!v4) {
        goto L004bb083;
    }
    v5 = v4->fn_00446220();
    goto L004bb085;
L004bb083:
    v5 = 0;
L004bb085:
    loc16.fc = -1;
    this->f354 = v5;
    v5->fn_00445100(0x1a2);
    v6 = fn_005272b0(0x1c4);
    loc16.f0 = v6;
    loc16.fc = 1;
    if (v6) {
        v7 = v6->fn_004e49f0();
    } else {
        v7 = 0;
    }
    loc16.fc = -1;
    fn_005277d6((int)&g_00594268);
    v7->fn_004e4d40((int)&g_005d2908, 4);
    v7->fn_004e4c90((int)&g_00591798, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005917d8, 0x1a, (int)&g_00591f90, 0x6a);
    v7->f18c = (int)fn_004baf10;
    v8 = g_005d2fa0;
    ((S1 *)((int)v8 + 0x460))->fn_00527614(v8->f468, v7);
L004bb12c:
    this->fn_0050c120();
    this->fn_004bb2c0();
    this->fn_0050f6e0(0x56, 0x57);
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 0xa, 0x13, 9, 0xf, 0, -1));
    fn_00406520();
}
