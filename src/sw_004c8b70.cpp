// 0x004c8b70 OPEN flags=/O2 size=574
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8b70@S2@@QAEHXZ" is 496 bytes, declared 574; DISTANCE order=35 size=78 slots=0 regs_local=2 regs_eval=3 bytes=321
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
struct S2 { int unk0[83]; int f14c; int unk150[129]; S5 *f354; int unk358[37]; int f3ec; int unk3f0; int unk3f4; int unk3f8; int unk3fc; int unk400; S6 *f404; int fn_004c8b70(void); int fn_004c8f60(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; int fn_00507390(int); };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[99]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_005b9a78;
extern int g_005b9ab8;
extern int g_005ba1d8;
extern int g_005bc4a0;
extern int g_005bc4e0;
extern int g_005bc5c8;
extern int g_005bcb08;
extern int g_005bcb14;
extern int g_005c27b0;
extern int g_005d2a48;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
void fn_004c8b30(void);

int S2::fn_004c8b70(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    S4 *v6;
    S6 *v7;
    S3 *v8;
    int v9;
    S7 loc16;

    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v1 = g_005d2fa0;
    } else {
        v0 = 1;
        v1 = g_005d2fa0;
    }
    if (!v0) {
        goto L004c8d44;
    }
    if (v1->f474 == 1) {
        goto L004c8d44;
    }
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    if (v2) {
        v3 = v2->fn_00446220();
    } else {
        v3 = 0;
    }
    this->f354 = v3;
    v3->fn_00445100(0x1a0);
    v4 = fn_005272b0(0x1c4);
    loc16.f0 = v4;
    loc16.fc = 1;
    if (!v4) {
        goto L004c8c28;
    }
    v5 = v4->fn_004e49f0();
    goto L004c8c2a;
L004c8c28:
    v5 = 0;
L004c8c2a:
    this->f404 = v5;
    fn_005277d6((int)&g_005bcb14);
    this->f404->fn_004e4d40((int)&g_005d2a48, 4);
    this->f404->fn_004e4c90((int)&g_005b9a78, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b9ab8, 0x18, (int)&g_005ba1d8, 0x6a);
    this->f404->f18c = (int)fn_004c8b30;
    ((S1 *)((int)g_005d2fa0 + 0x460))->fn_00527614(((S1 *)((int)g_005d2fa0 + 0x460))->f8, this->f404);
    v6 = fn_005272b0(0x1c4);
    loc16.f0 = v6;
    if (v6) {
        v7 = v6->fn_004e49f0();
    } else {
        v7 = 0;
    }
    fn_005277d6((int)&g_005bcb08);
    v7->fn_004e4d40((int)&g_005d2a48, 4);
    v7->fn_004e4c90((int)&g_005bc4a0, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005bc4e0, 3, (int)&g_005bc5c8, 0x10);
    v8 = g_005d2fa0;
    v9 = v8->f468;
    ((S1 *)((int)v8 + 0x460))->fn_00527614(v9, v7);
    this->f3ec = v9;
L004c8d44:
    this->f14c = 0x2710;
    ((class CDataObject *)g_005d2fa0->fn_00507390(0xa))->SetProperty(0, (unsigned char)0);
    this->fn_0050c120();
    this->fn_004c8f60();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 9, 9, 0xa, 0x37, 0, -1));
    return fn_00406520();
}
