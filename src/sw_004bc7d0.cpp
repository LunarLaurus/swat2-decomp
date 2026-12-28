// 0x004bc7d0 OPEN flags=/O2 size=479
// OPEN: DIFFERENT size differs: the object's function "?fn_004bc7d0@S2@@QAEHXZ" is 416 bytes, declared 479; DISTANCE order=47 size=63 slots=0 regs_local=1 regs_eval=1 bytes=271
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
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[76]; int f130; int unk134; int unk138; int unk13c; int unk140; int unk144; int unk148; int f14c; int unk150[129]; S5 *f354; int unk358[37]; int f3ec; int f3f0; int fn_004bc7d0(void); int fn_004bca80(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[99]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int unkc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_00596248;
extern int g_00596288;
extern int g_005965d0;
extern int g_005c27b0;
extern int g_005d2928;
extern S3 *g_005d2fa0;
int fn_00401aa0(int);
int fn_00406520(void);
int fn_00440420(int, int, int, int, int);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
void fn_0050ec80(void);
void fn_004bc9b0(void);

int S2::fn_004bc7d0(void)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    S3 *v6;
    S1 *v7;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004bc802;
    }
    v1 = ((class CGame *)v0)->IsPlayerHost();
    goto L004bc807;
L004bc802:
    v1 = 1;
L004bc807:
    this->f3ec = v1;
    if (!v1) {
        goto L004bc92b;
    }
    if (g_005d2fa0->f474 == 1) {
        goto L004bc92b;
    }
    fn_00440420(fn_00401aa0(0x4d), 0xd, 0, 0, (int)fn_0050ec80);
    fn_00440420(fn_00401aa0(0x4e), 0xd, 1, 0, (int)fn_0050ec80);
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    if (!v2) {
        goto L004bc889;
    }
    v3 = v2->fn_00446220();
    goto L004bc88b;
L004bc889:
    v3 = 0;
L004bc88b:
    this->f354 = v3;
    v3->fn_00445100(0x19d);
    v4 = fn_005272b0(0x1c4);
    loc16.f0 = v4;
    if (v4) {
        v5 = v4->fn_004e49f0();
    } else {
        v5 = 0;
    }
    v5->fn_004e4d40((int)&g_005d2928, 4);
    v5->fn_004e4c90((int)&g_00596248, 0x10, (int)&g_005c27b0, 0x173, (int)&g_00596288, 0xb, (int)&g_005965d0, 0x56);
    v5->f18c = (int)fn_004bc9b0;
    v6 = g_005d2fa0;
    v7 = (S1 *)((int)v6 + 0x460);
    v7->fn_00527614(v7->f8, v5);
L004bc92b:
    this->f14c = 0;
    ((class CDataObject *)g_005d2fa0->fn_00507390(0xa))->SetProperty(0, (unsigned char)0);
    this->fn_0050c120();
    fn_00510390();
    this->fn_004bca80();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 8, 0x16, 7, 0xa, 0, -1));
    this->f130 = 1;
    this->f3f0 = 0;
    return fn_00406520();
}
