// 0x004c97a0 OPEN flags=/O2 size=753
// OPEN: DIFFERENT size differs: the object's function "?fn_004c97a0@S2@@QAEXXZ" is 656 bytes, declared 753; DISTANCE order=66 size=97 slots=0 regs_local=31 regs_eval=12 bytes=440
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_00527614(int, S5 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[251]; S5 *f3ec; S5 *f3f0; S5 *f3f4; S5 *f3f8; int f3fc; int f400; void fn_004c97a0(void); int fn_004c9aa0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; int unk1cc[130]; int f3d4; int unk3d8[36]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00470860(void); S5 *fn_004e49f0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S7 { S8 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0[31]; int f7c; };
extern int g_005bcb28;
extern int g_005bcb68;
extern int g_005bcbb8;
extern int g_005c27b0;
extern int g_005d2a58;
extern S3 *g_005d2fa0;
int __stdcall fn_004861b0(S6 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005279b0(int);
S7 *fn_00527a64(void);

void S2::fn_004c97a0(void)
{
    S3 *v0;
    int v1;
    S4 *v3;
    S5 *v4;
    int v5;
    S3 *v6;
    int v7;
    S4 *v8;
    S5 *v9;
    int v10;
    S3 *v11;
    int v12;
    S4 *v13;
    S5 *v14;
    S3 *v15;
    S4 *v16;
    S5 *v17;
    S3 *v18;
    S6 loc16;

    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        v0 = g_005d2fa0;
    } else {
        v1 = 1;
    }
    if (!v0->f1c8) {
        goto L004c9a48;
    }
    if (!v1) {
        goto L004c9a48;
    }
    if (!(v0->f474 != 1)) {
        goto L004c9a48;
    }
    v3 = fn_005272b0(0x24);
    loc16.f0 = v3;
    loc16.fc = 0;
    if (v3) {
        v4 = v3->fn_00470860();
    } else {
        v4 = 0;
    }
    loc16.fc = -1;
    if (!fn_00527a64()) {
        goto L004c984c;
    }
    v5 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004c984e;
L004c984c:
    v5 = 0;
L004c984e:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    v4->f18 = 8;
    v4->f1c = 0;
    this->f3f4 = v4;
    v6 = g_005d2fa0;
    v7 = v6->f3d4;
    ((S1 *)((int)v6 + 0x3cc))->fn_00527614(v7, v4);
    this->f3fc = v7;
    v8 = fn_005272b0(0x24);
    loc16.f0 = v8;
    if (!v8) {
        goto L004c98cc;
    }
    v9 = v8->fn_00470860();
    goto L004c98ce;
L004c98cc:
    v9 = 0;
L004c98ce:
    loc16.fc = -1;
    if (!fn_00527a64()) {
        goto L004c98e9;
    }
    v10 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004c98eb;
L004c98e9:
    v10 = 0;
L004c98eb:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    v9->f18 = 8;
    v9->f1c = 0;
    this->f3f8 = v9;
    v11 = g_005d2fa0;
    v12 = v11->f3d4;
    ((S1 *)((int)v11 + 0x3cc))->fn_00527614(v12, v9);
    this->f400 = v12;
    v13 = fn_005272b0(0x1c4);
    loc16.f0 = v13;
    if (!v13) {
        goto L004c9970;
    }
    v14 = v13->fn_004e49f0();
    goto L004c9972;
L004c9970:
    v14 = 0;
L004c9972:
    loc16.fc = -1;
    this->f3ec = v14;
    v14->fn_004e4d40((int)&g_005d2a58, 4);
    v14->fn_004e4c90((int)&g_005bcb28, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005bcb68, 1, (int)&g_005bcbb8, 0x1c);
    v15 = g_005d2fa0;
    ((S1 *)((int)v15 + 0x460))->fn_00527614(v15->f468, v14);
    v16 = fn_005272b0(0x1c4);
    loc16.f0 = v16;
    if (!v16) {
        goto L004c99f0;
    }
    v17 = v16->fn_004e49f0();
    goto L004c99f2;
L004c99f0:
    v17 = 0;
L004c99f2:
    loc16.fc = -1;
    this->f3f0 = v17;
    v17->fn_004e4d40((int)&g_005d2a58, 4);
    v17->fn_004e4c90((int)&g_005bcb28, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005bcb68, 1, (int)&g_005bcbb8, 0x1c);
    v18 = g_005d2fa0;
    ((S1 *)((int)v18 + 0x460))->fn_00527614(v18->f468, v17);
L004c9a48:
    this->fn_0050c120();
    this->fn_004c9aa0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 1, 0x13, 0xb, 0xf, 0, -1));
    fn_00510390();
}
