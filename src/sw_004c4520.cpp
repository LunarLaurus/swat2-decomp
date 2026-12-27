// 0x004c4520 OPEN flags=/O2 size=708
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4520@S4@@QAEXXZ" is 608 bytes, declared 708; DISTANCE order=55 size=100 slots=1 regs_local=8 regs_eval=64 bytes=430
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int fn_005219a0(int, int); };
struct S4 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[46]; int f3f0; S1 *f3f4; void fn_004c4520(void); int fn_004c47f0(int, int, S13 *); int fn_0050d870(int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S6 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S7 { S1 *fn_0047d3c0(void); };
struct S8 { S7 *f0; };
struct S9 { int f0; int unk4; int unk8; };
struct S10 { int unk0; S14 *f4; int unk8; int unkc; };
struct S11 { S2 *fn_0047df10(int); };
struct S12 { int unk0[110]; int f1b8; int unk1bc[101]; S15 *f350; int unk354[68]; S16 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S13 { int unk0[109]; int f1b4; };
struct S14 { int f0; };
struct S15 { int unk0[42]; int fa8; };
struct S16 { S13 *f0; };
extern int g_00541a48;
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern int g_00541d94;
extern S11 *g_005d24d0;
extern S12 *g_005d2fa0;
S5 *fn_00401aa0(int);
int fn_00402750(int, S10 *);
int fn_00402880(int, int);
int fn_00444870(int, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
S6 *fn_0048e720(int, int, int, int, int, int, int);
int fn_0050e9a0(void);
S7 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

void S4::fn_004c4520(void)
{
    int v0;
    int v1;
    int v2;
    S5 *v3;
    S6 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S5 *v9;
    S5 *v10;
    S2 *v11;
    S7 *v12;
    int v13;
    S1 *v14;
    S8 loc32;
    S9 loc28;
    S10 loc16;

    v0 = 0x1f;
    v1 = 0x20;
    v2 = 0x21;
    fn_0052762c();
    if (g_005d2fa0->f1b8) {
        if (!((int (*)(void))g_00541b4c)()) {
            goto L004c47c1;
        }
    }
    v3 = fn_00401aa0(0x2f);
    v4 = fn_0048e720(v3->f2c, v3->f1c, v3->f20, v3->f30, v3->f34, v3->f28, 1);
    v4->fn_0048e8d0(0, ((int (__stdcall *)(int, int, int, int))g_00541a48)(1, v3->f28, 0xd1, 0) - 1, v5, v6, v7, v8);
    v9 = fn_00401aa0(0x16);
    this->f3f0 = fn_00444870(g_005d2fa0->f350->fa8, v9->f1c, v9->f20, v9->f30, 0, 0);
    fn_00402750(3, &loc16);
    v10 = fn_00401aa0(((int *)&loc28)[loc16.f4->f0]);
    v11 = g_005d24d0->fn_0047df10(0x2d);
    v12 = fn_005272b0(0x44);
    loc32.f0 = v12;
    v13 = 1;
    if (v12) {
        v14 = v12->fn_0047d3c0();
        goto L004c4664;
    }
    v14 = 0;
L004c4664:
    this->f3f4 = v14;
    v13 = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v14);
    this->f3f4->f3c = v11->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v11);
    fn_0047e390(this->f3f4, v10->f1c, v10->f20);
    if (g_005d2fa0->f474 != 1) {
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0050d870(2, 2, this->f330);
        this->fn_004c47f0(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_004c47f0(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_004c47f0(this->f334, 6, g_005d2fa0->f464->f0);
        this->fn_004c47f0(this->f330, 2, g_005d2fa0->f464->f0);
        fn_00402880(g_005d2fa0->f464->f0->f1b4, 1);
        ((S3 * (*)(void))g_00541d94)()->fn_005219a0(0x21, 0);
    }
L004c47c1:
    fn_00527626();
}
