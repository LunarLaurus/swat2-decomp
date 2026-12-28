// 0x0047b170 OPEN flags=/O2 size=558
// OPEN: DIFFERENT size differs: the object's function "?fn_0047b170@S2@@QAEHXZ" is 480 bytes, declared 558; DISTANCE order=40 size=78 slots=0 regs_local=1 regs_eval=3 bytes=305
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; int unk358[40]; int f3f8; int f3fc; int fn_0047b170(void); int fn_0047b520(void); int fn_0047ba20(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[96]; int f180; int unk184; int unk188; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_0057f728;
extern int g_0057f768;
extern int g_0057fcc0;
extern int g_00581b98;
extern int g_00581bd8;
extern int g_00581c70;
extern int g_00581f10;
extern int g_00581f18;
extern int g_005c27b0;
extern int g_005d24b0;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
void fn_0047b130(void);

int S2::fn_0047b170(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    S3 *v6;
    int v7;
    S4 *v8;
    S6 *v9;
    S3 *v10;
    int v11;
    S7 loc16;

    if (g_005d2fa0->f1b8) {
        v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
        v1 = g_005d2fa0;
    } else {
        v0 = 1;
        v1 = g_005d2fa0;
    }
    if (!v0) {
        goto L0047b341;
    }
    if (v1->f474 == 1) {
        goto L0047b341;
    }
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    if (v2) {
        v3 = v2->fn_00446220();
    } else {
        v3 = 0;
    }
    this->f354 = v3;
    v3->fn_00445100(0x1a6);
    v4 = fn_005272b0(0x1c4);
    loc16.f0 = v4;
    loc16.fc = 1;
    if (!v4) {
        goto L0047b22f;
    }
    v5 = v4->fn_004e49f0();
    goto L0047b231;
L0047b22f:
    v5 = 0;
L0047b231:
    fn_005277d6((int)&g_00581f18);
    v5->fn_004e4d40((int)&g_005d24b0, 4);
    v5->fn_004e4c90((int)&g_0057f728, 0x10, (int)&g_005c27b0, 0x173, (int)&g_0057f768, 0x12, (int)&g_0057fcc0, 0x5e);
    v5->f18c = (int)fn_0047b130;
    v6 = g_005d2fa0;
    v7 = v6->f468;
    ((S1 *)((int)v6 + 0x460))->fn_00527614(v7, v5);
    this->f3f8 = v7;
    v8 = fn_005272b0(0x1c4);
    loc16.f0 = v8;
    if (v8) {
        v9 = v8->fn_004e49f0();
    } else {
        v9 = 0;
    }
    fn_005277d6((int)&g_00581f10);
    v9->f180 = 0;
    v9->fn_004e4d40((int)&g_005d24b0, 4);
    v9->fn_004e4c90((int)&g_00581b98, 0x10, (int)&g_005c27b0, 0x173, (int)&g_00581bd8, 2, (int)&g_00581c70, 8);
    v10 = g_005d2fa0;
    v11 = ((S1 *)((int)v10 + 0x460))->f8;
    ((S1 *)((int)v10 + 0x460))->fn_00527614(v11, v9);
    this->f3fc = v11;
L0047b341:
    this->fn_0050c120();
    this->fn_0047b520();
    if (g_005d2fa0->f474 != 1) {
        this->fn_0047ba20();
    }
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 0xc, 3, 8, 0xa, 0, -1));
    return fn_00406520();
}
