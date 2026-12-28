// 0x004ffd60 OPEN flags=/O2 size=897
// OPEN: DIFFERENT size differs: the object's function "?fn_004ffd60@S2@@QAEXXZ" is 768 bytes, declared 897; DISTANCE order=60 size=129 slots=0 regs_local=2 regs_eval=14 bytes=522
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
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; S6 *f3ec; S6 *f3f0; int f3f4; int f3f8; int f3fc; int f400; int unk404; S6 *f408; S6 *f40c; void fn_004ffd60(void); int fn_005002e0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_005c27b0;
extern int g_005c5688;
extern int g_005c56c8;
extern int g_005c57b0;
extern int g_005c7490;
extern int g_005c74d0;
extern int g_005c7520;
extern int g_005c8828;
extern int g_005c883c;
extern int g_005d2e28;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);

void S2::fn_004ffd60(void)
{
    S3 *v0;
    int v1;
    S4 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v6;
    int v7;
    S3 *v8;
    S1 *v9;
    int v10;
    S4 *v11;
    S6 *v12;
    S3 *v13;
    S1 *v14;
    int v15;
    S4 *v16;
    S6 *v17;
    int v18;
    S3 *v19;
    S1 *v20;
    int v21;
    S4 *v22;
    S6 *v23;
    S3 *v24;
    S1 *v25;
    int v26;
    S7 loc16;

    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v1 = ((class CGame *)v0)->IsPlayerHost();
        v0 = g_005d2fa0;
    } else {
        v1 = 1;
    }
    if (!v1) {
        goto L00500094;
    }
    if (v0->f474 == 1) {
        goto L00500094;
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
    v4->fn_00445100(0x174);
    v5 = fn_005272b0(0x24);
    loc16.f0 = v5;
    if (v5) {
        v6 = v5->fn_00470860();
    } else {
        v6 = 0;
    }
    loc16.fc = -1;
    this->f408 = v6;
    if (!fn_00527a64()) {
        goto L004ffe36;
    }
    v7 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    goto L004ffe38;
L004ffe36:
    v7 = 0;
L004ffe38:
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f408->f18 = 8;
    this->f408->f1c = 0;
    v8 = g_005d2fa0;
    v9 = (S1 *)((int)v8 + 0x3cc);
    v10 = v9->f8;
    v9->fn_00527614(v10, this->f408);
    this->f3f4 = v10;
    v11 = fn_005272b0(0x1c4);
    loc16.f0 = v11;
    if (!v11) {
        goto L004ffec6;
    }
    v12 = v11->fn_004e49f0();
    goto L004ffec8;
L004ffec6:
    v12 = 0;
L004ffec8:
    loc16.fc = -1;
    this->f3ec = v12;
    fn_005277d6((int)&g_005c883c);
    this->f3ec->fn_004e4d40((int)&g_005d2e28, 4);
    this->f3ec->fn_004e4c90((int)&g_005c5688, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005c56c8, 3, (int)&g_005c57b0, 0x58);
    v13 = g_005d2fa0;
    v14 = (S1 *)((int)v13 + 0x460);
    v15 = v14->f8;
    v14->fn_00527614(v15, this->f3ec);
    this->f3fc = v15;
    v16 = fn_005272b0(0x24);
    loc16.f0 = v16;
    if (!v16) {
        goto L004fff63;
    }
    v17 = v16->fn_00470860();
    goto L004fff65;
L004fff63:
    v17 = 0;
L004fff65:
    loc16.fc = -1;
    this->f40c = v17;
    if (fn_00527a64()) {
        v18 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v18 = 0;
    }
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = -1;
    (&loc16)->fn_005275de();
    this->f40c->f18 = 8;
    this->f40c->f1c = 0;
    v19 = g_005d2fa0;
    v20 = (S1 *)((int)v19 + 0x3cc);
    v21 = v20->f8;
    v20->fn_00527614(v21, this->f40c);
    this->f3f8 = v21;
    v22 = fn_005272b0(0x1c4);
    loc16.f0 = v22;
    if (!v22) {
        goto L0050001a;
    }
    v23 = v22->fn_004e49f0();
    goto L0050001c;
L0050001a:
    v23 = 0;
L0050001c:
    loc16.fc = -1;
    this->f3f0 = v23;
    fn_005277d6((int)&g_005c8828);
    this->f3f0->fn_004e4d40((int)&g_005d2e28, 4);
    this->f3f0->fn_004e4c90((int)&g_005c7490, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005c74d0, 1, (int)&g_005c7520, 0x3a);
    v24 = g_005d2fa0;
    v25 = (S1 *)((int)v24 + 0x460);
    v26 = v25->f8;
    v25->fn_00527614(v26, this->f3f0);
    this->f400 = v26;
L00500094:
    this->fn_0050c120();
    fn_00510390();
    this->fn_005002e0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 5, 9, 0xe, 0x19, 0, -1));
    fn_00406520();
}
