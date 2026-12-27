// 0x004c8f60 OPEN flags=/O2 size=1052
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8f60@S3@@QAEXXZ" is 1008 bytes, declared 1052; DISTANCE order=157 size=44 slots=0 regs_local=8 regs_eval=61 bytes=766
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
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[17]; int f44; int fn_005219a0(int, int); };
struct S3 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[45]; int f3ec; int unk3f0; int unk3f4; int f3f8; void fn_004c8f60(void); int fn_004c9380(int, int, int); int fn_0050d870(int, int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; S7 *f1d0; int unk1d4[95]; S6 *f350; int unk354[68]; S11 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int unk0[43]; S2 *fac; S2 *fb0; S2 *fb4; S2 *fb8; S2 *fbc; S2 *fc0; };
struct S7 { S7 *f0; int unk4; int f8; };
struct S8 { int f0; int f4; int f8; int fc; };
struct S9 { int unk0; S12 *f4; int unk8; int unkc; int unk10; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int unk40; int f44; };
struct S11 { int f0; };
struct S12 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541b4c;
extern int g_00541d94;
extern S5 *g_005d2fa0;
S4 *fn_00401aa0(int);
int fn_00402750(int, S9 *);
int fn_004066d0(int);
int fn_00444870(S2 *, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

void S3::fn_004c8f60(void)
{
    int v0;
    S4 *v1;
    int v2;
    S4 *v3;
    S4 *v4;
    S4 *v5;
    S4 *v6;
    S4 *v7;
    S5 *v8;
    S6 *v9;
    S2 *v10;
    int v11;
    S7 *v13;
    S2 *v14;
    int v15;
    S8 loc108;
    S9 loc92;
    S10 loc72;

    loc108.f0 = 0x1e;
    loc108.f4 = 0x1f;
    loc108.f8 = 0x20;
    loc108.fc = 0x21;
    loc72.f0 = 0xf;
    loc72.f4 = 0x10;
    loc72.f8 = 0x11;
    loc72.fc = 0x12;
    loc72.f10 = 0x13;
    loc72.f14 = 0x14;
    loc72.f18 = 0x15;
    loc72.f1c = 0x16;
    loc72.f20 = 0x17;
    loc72.f24 = 0x18;
    loc72.f28 = 0x19;
    loc72.f2c = 0x1a;
    loc72.f30 = 0x1b;
    loc72.f34 = 0x1c;
    loc72.f38 = 0x1d;
    fn_0052762c();
    loc72.f44 = 0;
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L004c9358;
    }
    fn_00402750(0xf, &loc92);
    v1 = fn_00401aa0(((int *)&loc72)[loc92.f4->f0]);
    v2 = fn_00444870(g_005d2fa0->f350->fac, v1->f1c, v1->f20, v1->f30, 0, 0);
    this->f3f8 = v2;
    fn_004066d0(v2);
    if (g_005d2fa0->f474 == 1) {
        goto L004c90cb;
    }
    ((S1 *)((int *)g_005d2fa0->f464)[this->f3ec])->fn_004e55b0(this->f3f8);
L004c90cb:
    v3 = fn_00401aa0(((int *)&loc72)[loc92.f4->f4]);
    fn_00444870(g_005d2fa0->f350->fb0, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc72)[loc92.f4->f8]);
    fn_00444870(g_005d2fa0->f350->fb4, v4->f1c, v4->f20, v4->f30, 0, 0);
    v5 = fn_00401aa0(((int *)&loc72)[loc92.f4->fc]);
    fn_00444870(g_005d2fa0->f350->fb8, v5->f1c, v5->f20, v5->f30, 0, 0);
    v6 = fn_00401aa0(((int *)&loc72)[loc92.f4->f10]);
    fn_00444870(g_005d2fa0->f350->fbc, v6->f1c, v6->f20, v6->f30, 0, 0);
    fn_00402750(4, &loc92);
    v7 = fn_00401aa0(((int *)&loc108)[loc92.f4->f0]);
    v8 = g_005d2fa0;
    v9 = v8->f350;
    v10 = v9->fc0;
    v10->fn_005219a0(1, 0);
    v10->fn_005219a0(0x24, 0);
    fn_00444870(v10, v7->f1c, v7->f20, v7->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L004c9358;
    }
    fn_0050e9a0();
    this->fn_0050d870(3, 1, this->f328);
    this->fn_0050d870(4, 1, this->f32c);
    this->fn_0050d870(6, 1, this->f334);
    this->fn_0050d870(2, 1, this->f330);
    this->fn_004c9380(this->f328, 3, g_005d2fa0->f464->f0);
    this->fn_004c9380(this->f32c, 4, g_005d2fa0->f464->f0);
    this->fn_004c9380(this->f334, 6, g_005d2fa0->f464->f0);
    this->fn_004c9380(this->f330, 2, g_005d2fa0->f464->f0);
    v11 = g_00541d94;
    if (!g_005d2fa0->f1d0) {
        v15 = 0;
    } else {
        v13 = g_005d2fa0->f1d0;
        do {
            v13 = v13->f0;
            v14 = ((S2 * (*)(void))v11)();
            if (v14->f44 == 3) {
                goto L004c9329;
            }
        } while (v13 != 0);
        v15 = 0;
        goto L004c9339;
L004c9329:
        v14->fn_005219a0(0x2d, 0);
        v15 = 1;
    }
L004c9339:
    if (v15 == 0) {
        ((S2 * (*)(void))v11)()->fn_005219a0(0x2d, v15);
    }
L004c9358:
    fn_00527626();
}
