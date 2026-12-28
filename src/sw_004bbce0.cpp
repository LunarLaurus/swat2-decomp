// 0x004bbce0 OPEN flags=/O2 size=922
// OPEN: DIFFERENT size differs: the object's function "?fn_004bbce0@S2@@QAEXXZ" is 800 bytes, declared 922; DISTANCE order=53 size=122 slots=0 regs_local=2 regs_eval=11 bytes=550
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
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; S6 *f3ec; S6 *f3f0; int f3f4; unsigned char f3f8; char unk3f9; short unk3fa; S6 *f3fc; S6 *f400; int f404; unsigned char f408; void fn_004bbce0(void); int fn_004bc080(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[134]; int f3d4; int unk3d8[36]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20[88]; int f180; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_00541918;
extern int g_00594280;
extern int g_005942c0;
extern int g_00594440;
extern int g_00595358;
extern int g_00595398;
extern int g_00595430;
extern int g_005961f8;
extern int g_00596200;
extern int g_005c27b0;
extern int g_005d2918;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);
extern "C" __declspec(dllimport) char rand(void);

void S2::fn_004bbce0(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    unsigned char v4;
    S4 *v5;
    S6 *v6;
    int v7;
    S3 *v8;
    int v9;
    S4 *v10;
    S6 *v11;
    int v12;
    S4 *v13;
    S6 *v14;
    int v15;
    S3 *v16;
    int v17;
    S4 *v18;
    S6 *v19;
    S7 loc16;

    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v1 = g_005d2fa0;
    } else {
        v0 = 1;
        v1 = g_005d2fa0;
    }
    if (!v0) {
        goto L004bc02a;
    }
    if (v1->f474 == 1) {
        goto L004bc02a;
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
    v3->fn_00445100(0x17f);
    this->f3f8 = rand() & 1;
    v4 = rand();
    this->f408 = v4 & 1;
    if (this->f3f8 == 0) {
        if (!(v4 & 1)) {
            this->f3f8 = 1;
            this->f408 = 1;
        }
    }
    if (!this->f3f8) {
        v12 = -1;
    } else {
        v5 = fn_005272b0(0x24);
        loc16.f0 = v5;
        if (v5) {
            v6 = v5->fn_00470860();
        } else {
            v6 = 0;
        }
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
        this->f3ec = v11;
        v11->fn_004e4d40((int)&g_005d2918, 4);
        fn_005277d6((int)&g_00596200);
        v11->fn_004e4c90((int)&g_00594280, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005942c0, 5, (int)&g_00594440, 0x2e);
        ((S1 *)((int)g_005d2fa0 + 0x460))->fn_00527614(g_005d2fa0->f468, v11);
        v12 = -1;
    }
    if (!this->f408) {
    } else {
        v13 = fn_005272b0(0x24);
        loc16.f0 = v13;
        if (v13) {
            v14 = v13->fn_00470860();
        } else {
            v14 = 0;
        }
        loc16.fc = v12;
        if (fn_00527a64()) {
            v15 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v15 = 0;
        }
        fn_005279b0(fn_004861b0(&loc16));
        loc16.fc = v12;
        (&loc16)->fn_005275de();
        v14->f18 = 8;
        v14->f1c = 0;
        this->f400 = v14;
        v16 = g_005d2fa0;
        v17 = v16->f3d4;
        ((S1 *)((int)v16 + 0x3cc))->fn_00527614(v17, v14);
        this->f404 = v17;
        v18 = fn_005272b0(0x1c4);
        loc16.f0 = v18;
        if (v18) {
            v19 = v18->fn_004e49f0();
        } else {
            v19 = 0;
        }
        this->f3fc = v19;
        v19->fn_004e4d40((int)&g_005d2918, 4);
        fn_005277d6((int)&g_005961f8);
        v19->fn_004e4c90((int)&g_00595358, 0x10, (int)&g_005c27b0, 0x173, (int)&g_00595398, 2, (int)&g_00595430, 0x2a);
        ((S1 *)((int)g_005d2fa0 + 0x460))->fn_00527614(g_005d2fa0->f468, v19);
        v19->f180 = 0;
L004bc02a:
        v12 = -1;
    }
    this->fn_0050c120();
    this->fn_004bc080();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 2, 2, 0xe, 0x23, 0, v12));
    fn_00510390();
    fn_00406520();
}
