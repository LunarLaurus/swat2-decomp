// 0x004b8d60 OPEN flags=/O2 size=510
// OPEN: DIFFERENT size differs: the object's function "?fn_004b8d60@S2@@QAEHXZ" is 448 bytes, declared 510; DISTANCE order=28 size=62 slots=0 regs_local=3 regs_eval=6 bytes=305
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; S6 *f3ec; S6 *f3f0; int f3f4; int fn_004b8d60(void); int fn_004b90a0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[134]; int f3d4; int unk3d8[36]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_0058cc20;
extern int g_0058cc60;
extern int g_0058cd90;
extern int g_005c27b0;
extern int g_005d28d8;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);

int S2::fn_004b8d60(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    int v6;
    S3 *v7;
    int v8;
    S4 *v9;
    S6 *v10;
    S7 loc16;

    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v1 = g_005d2fa0;
    } else {
        v0 = 1;
        v1 = g_005d2fa0;
    }
    if (!v0) {
        goto L004b8f10;
    }
    if (v1->f474 == 1) {
        goto L004b8f10;
    }
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    loc16.fc = 0;
    if (v2) {
        v3 = v2->fn_00446220();
    } else {
        v3 = 0;
    }
    loc16.fc = -1;
    this->f354 = v3;
    v3->fn_00445100(0x124);
    v4 = fn_005272b0(0x24);
    loc16.f0 = v4;
    loc16.fc = 1;
    if (!v4) {
        goto L004b8e18;
    }
    v5 = v4->fn_00470860();
    goto L004b8e1a;
L004b8e18:
    v5 = 0;
L004b8e1a:
    loc16.fc = -1;
    if (fn_00527a64()) {
        v6 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v6 = 0;
    }
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    v5->f18 = 8;
    v5->f1c = 0;
    this->f3f0 = v5;
    v7 = g_005d2fa0;
    v8 = v7->f3d4;
    ((S1 *)((int)v7 + 0x3cc))->fn_00527614(v8, v5);
    this->f3f4 = v8;
    v9 = fn_005272b0(0x1c4);
    loc16.f0 = v9;
    if (v9) {
        v10 = v9->fn_004e49f0();
    } else {
        v10 = 0;
    }
    loc16.fc = -1;
    this->f3ec = v10;
    v10->fn_004e4d40((int)&g_005d28d8, 4);
    v10->fn_004e4c90((int)&g_0058cc20, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0058cc60, 4, (int)&g_0058cd90, 0x43);
    ((S1 *)((int)g_005d2fa0 + 0x460))->fn_00527614(g_005d2fa0->f468, v10);
L004b8f10:
    this->fn_0050c120();
    this->fn_004b90a0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 1, 0x13, 0xb, 0xf, 0, -1));
    fn_00510390();
    return fn_00406520();
}
