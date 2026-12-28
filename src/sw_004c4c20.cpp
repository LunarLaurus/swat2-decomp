// 0x004c4c20 OPEN flags=/O2 size=367
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4c20@S2@@QAEXXZ" is 304 bytes, declared 367; DISTANCE order=27 size=63 slots=0 regs_local=2 regs_eval=1 bytes=197
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_00527614(int, S6 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[213]; S5 *f354; void fn_004c4c20(void); int fn_004c4df0(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[110]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *fn_00446220(void); S6 *fn_004e49f0(void); };
struct S5 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[99]; int f18c; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S4 *f0; int f4; int unk8; int fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_005b0c20;
extern int g_005b0c60;
extern int g_005b1088;
extern int g_005b1da8;
extern int g_005c27b0;
extern int g_005d29f8;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S4 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
void fn_004c5d60(void);

void S2::fn_004c4c20(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;
    S7 loc16;

    if (!g_005d2fa0->f1b8) {
        goto L004c4c5d;
    }
    v0 = ((class CGame *)g_005d2fa0)->IsPlayerHost();
    v1 = g_005d2fa0;
    goto L004c4c5f;
L004c4c5d:
    v0 = 1;
    v1 = g_005d2fa0;
L004c4c5f:
    if (!v0) {
        goto L004c4d49;
    }
    if (v1->f474 == 1) {
        goto L004c4d49;
    }
    v2 = fn_005272b0(0xb0);
    loc16.f0 = v2;
    if (!v2) {
        goto L004c4c99;
    }
    v3 = v2->fn_00446220();
    goto L004c4c9b;
L004c4c99:
    v3 = 0;
L004c4c9b:
    this->f354 = v3;
    v3->fn_00445100(0x1a5);
    v4 = fn_005272b0(0x1c4);
    loc16.f0 = v4;
    loc16.fc = 1;
    if (v4) {
        v5 = v4->fn_004e49f0();
    } else {
        v5 = 0;
    }
    fn_005277d6((int)&g_005b1da8);
    v5->fn_004e4d40((int)&g_005d29f8, 4);
    v5->fn_004e4c90((int)&g_005b0c20, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005b0c60, 0xe, (int)&g_005b1088, 0x28);
    v5->f18c = (int)fn_004c5d60;
    ((S1 *)((int)g_005d2fa0 + 0x460))->fn_00527614(g_005d2fa0->f468, v5);
L004c4d49:
    this->fn_0050c120();
    this->fn_004c4df0();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 0xb, 2, 0xe, 0x19, 0, -1));
    fn_00406520();
}
