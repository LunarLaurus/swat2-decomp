// 0x004c2400 OPEN flags=/O2 size=921
// OPEN: DIFFERENT size differs: the object's function "?fn_004c2400@S2@@QAEHXZ" is 816 bytes, declared 921; DISTANCE order=55 size=105 slots=0 regs_local=2 regs_eval=8 bytes=553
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
struct S2 { int unk0[213]; S5 *f354; int unk358[37]; int f3ec; int f3f0; S6 *f3f4; S6 *f3f8; int f3fc; int f400; int unk404; int unk408; int f40c; int fn_004c2400(void); int fn_004c27a0(void); int fn_0050c120(void); int fn_0050f6e0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_00470860(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_005275de(void); int fn_00527bc6(int, int, int, int, int, int, int); };
struct S8 { S9 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0[31]; int f7c; };
extern int g_005a8eb8;
extern int g_005a8ef8;
extern int g_005a9240;
extern int g_005aaae0;
extern int g_005aab20;
extern int g_005aac08;
extern int g_005abcc4;
extern int g_005abccc;
extern int g_005c27b0;
extern int g_005d29b8;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_004861b0(S7 *);
int __stdcall fn_0050f7b0(int);
int fn_00510390(void);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
S8 *fn_00527a64(void);

int S2::fn_004c2400(void)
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
    int v13;
    S3 *v14;
    S1 *v15;
    int v16;
    S4 *v17;
    S6 *v18;
    S3 *v19;
    int v20;
    S4 *v21;
    S6 *v22;
    S3 *v23;
    S1 *v24;
    int v25;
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
        v26 = 0;
    } else if (v0->f474 == 1) {
        v26 = 0;
    } else {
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
        v4->fn_00445100(0x184);
        v5 = fn_005272b0(0x24);
        loc16.f0 = v5;
        loc16.fc = 1;
        if (v5) {
            v6 = v5->fn_00470860();
        } else {
            v6 = 0;
        }
        loc16.fc = -1;
        this->f3f4 = v6;
        if (fn_00527a64()) {
            v7 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v7 = 0;
        }
        fn_005279b0(fn_004861b0(&loc16));
        loc16.fc = -1;
        (&loc16)->fn_005275de();
        this->f3f4->f18 = 8;
        this->f3f4->f1c = 0;
        v8 = g_005d2fa0;
        v9 = (S1 *)((int)v8 + 0x3cc);
        v10 = v9->f8;
        v9->fn_00527614(v10, this->f3f4);
        this->f3ec = v10;
        v11 = fn_005272b0(0x24);
        loc16.f0 = v11;
        if (v11) {
            v12 = v11->fn_00470860();
        } else {
            v12 = 0;
        }
        loc16.fc = -1;
        this->f3f8 = v12;
        if (fn_00527a64()) {
            v13 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v13 = 0;
        }
        fn_005279b0(fn_004861b0(&loc16));
        loc16.fc = -1;
        (&loc16)->fn_005275de();
        this->f3f8->f18 = 8;
        this->f3f8->f1c = 0;
        v14 = g_005d2fa0;
        v15 = (S1 *)((int)v14 + 0x3cc);
        v16 = v15->f8;
        v15->fn_00527614(v16, this->f3f8);
        this->f3f0 = v16;
        v17 = fn_005272b0(0x1c4);
        loc16.f0 = v17;
        if (v17) {
            v18 = v17->fn_004e49f0();
        } else {
            v18 = 0;
        }
        loc16.fc = -1;
        fn_005277d6((int)&g_005abccc);
        v18->fn_004e4d40((int)&g_005d29b8, 4);
        v18->fn_004e4c90((int)&g_005a8eb8, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005a8ef8, 0xb, (int)&g_005a9240, 0x4b);
        v19 = g_005d2fa0;
        v20 = v19->f468;
        ((S1 *)((int)v19 + 0x460))->fn_00527614(v20, v18);
        this->f3fc = v20;
        v21 = fn_005272b0(0x1c4);
        loc16.f0 = v21;
        if (v21) {
            v22 = v21->fn_004e49f0();
        } else {
            v22 = 0;
        }
        loc16.fc = -1;
        fn_005277d6((int)&g_005abcc4);
        v22->fn_004e4d40((int)&g_005d29b8, 4);
        v22->fn_004e4c90((int)&g_005aaae0, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005aab20, 3, (int)&g_005aac08, 0x33);
        v23 = g_005d2fa0;
        v24 = (S1 *)((int)v23 + 0x460);
        v25 = v24->f8;
        v24->fn_00527614(v25, v22);
        this->f400 = v25;
        v26 = 0;
    }
    this->fn_0050c120();
    this->fn_004c27a0();
    this->f40c = v26;
    this->fn_0050f6e0(0x47, 0x42);
    this->fn_0050f6e0(0x48, 0x43);
    this->fn_0050f6e0(0x49, 0x44);
    this->fn_0050f6e0(0x4a, 0x45);
    this->fn_0050f6e0(0x4b, 0x3b);
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 5, 0x14, 0xd, 0x28, v26, -1));
    fn_00510390();
    return fn_00406520();
}
