// 0x004c0dd0 OPEN flags=/O2 size=505
// OPEN: DIFFERENT size differs: the object's function "?fn_004c0dd0@S2@@QAEHXZ" is 448 bytes, declared 505; DISTANCE order=33 size=57 slots=0 regs_local=3 regs_eval=6 bytes=312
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
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; S6 *f3ec; S6 *f3f0; int f3f4; int fn_004c0dd0(void); int fn_004c0fd0(void); int fn_0050c120(void); };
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
extern int g_005a4330;
extern int g_005a4370;
extern int g_005a4798;
extern int g_005c27b0;
extern int g_005d2998;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);

int S2::fn_004c0dd0(void)
{
    S3 *v0;
    int v1;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    int v7;
    S3 *v8;
    int v9;
    S4 *v10;
    S6 *v11;
    S3 *v12;
    S7 loc16;

    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        v0 = g_005d2fa0;
    } else {
        v1 = 1;
    }
    if (!v1) {
        goto L004c0f7b;
    }
    if (v0->f474 == 1) {
        goto L004c0f7b;
    }
    v3 = fn_005272b0(0xb0);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (v3) {
        v4 = v3->fn_00446220();
    } else {
        v4 = 0;
    }
    loc16.fc = -1;
    this->f354 = v4;
    v4->fn_00445100(0x183);
    v5 = fn_005272b0(0x24);
    loc16.f0 = v5;
    loc16.fc = 1;
    if (!v5) {
        goto L004c0e83;
    }
    v6 = v5->fn_00470860();
    goto L004c0e85;
L004c0e83:
    v6 = 0;
L004c0e85:
    loc16.fc = -1;
    if (fn_00527a64()) {
        v7 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v7 = 0;
    }
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    v6->f18 = 8;
    v6->f1c = 0;
    this->f3f0 = v6;
    v8 = g_005d2fa0;
    v9 = v8->f3d4;
    ((S1 *)((int)v8 + 0x3cc))->fn_00527614(v9, v6);
    this->f3f4 = v9;
    v10 = fn_005272b0(0x1c4);
    loc16.f0 = v10;
    if (v10) {
        v11 = v10->fn_004e49f0();
    } else {
        v11 = 0;
    }
    loc16.fc = -1;
    this->f3ec = v11;
    v11->fn_004e4d40((int)&g_005d2998, 4);
    v11->fn_004e4c90((int)&g_005a4330, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a4370, 0xe, (int)&g_005a4798, 0x45);
    v12 = g_005d2fa0;
    ((S1 *)((int)v12 + 0x460))->fn_00527614(v12->f468, v11);
L004c0f7b:
    this->fn_0050c120();
    this->fn_004c0fd0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 5, 9, 0x11, 0xf, 0, -1));
    fn_00510390();
    return fn_00406520();
}
