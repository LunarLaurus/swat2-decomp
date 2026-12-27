// 0x004c3610 OPEN flags=/O2 size=1085
// OPEN: DIFFERENT size differs: the object's function "?fn_004c3610@S2@@QAEHXZ" is 1024 bytes, declared 1085; DISTANCE order=67 size=61 slots=0 regs_local=3 regs_eval=78 bytes=751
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
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[253]; int f3f4; int f3f8; int f3fc; int f400; int f404; int fn_004c3610(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S4 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S5 { int unk0[110]; int f1b8; int unk1bc[93]; S6 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int unk0[45]; S7 *fb4; S7 *fb8; S7 *fbc; S7 *fc0; S7 *fc4; S7 *fc8; };
struct S7 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S8 { int f0; int f4; };
struct S9 { int f0; int unk4; int unk8; int unkc; };
struct S10 { int unk0; S11 *f4; int unk8; int unkc; };
struct S11 { int f0; int f4; int f8; int fc; };
extern int g_00541a48;
extern int g_00541b4c;
extern S5 *g_005d2fa0;
int fn_004011e0(int, int);
S3 *fn_00401aa0(int);
int fn_00402750(int, S10 *);
int fn_00444870(S7 *, int, int, int, int, int);
S4 *fn_0048e720(int, int, int, int, int, int, int);
int fn_00527626(void);
int fn_0052762c(void);

int S2::fn_004c3610(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    S4 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S3 *v10;
    S3 *v11;
    S3 *v12;
    S5 *v13;
    S6 *v14;
    S7 *v15;
    int v16;
    S3 *v17;
    S5 *v18;
    S6 *v19;
    S7 *v20;
    int v21;
    S3 *v22;
    S5 *v23;
    S6 *v24;
    S7 *v25;
    int v26;
    S3 *v27;
    S5 *v28;
    S6 *v29;
    S7 *v30;
    int v31;
    S8 loc40;
    S9 loc32;
    S10 loc16;

    v0 = 0xc;
    v1 = 0xd;
    loc40.f0 = 0xe;
    loc40.f4 = 0xf;
    v2 = 0x10;
    v3 = 0x11;
    fn_0052762c();
    if (g_005d2fa0->f1b8) {
        if (!((int (*)(void))g_00541b4c)()) {
            goto L004c3a2a;
        }
    }
    v4 = fn_00401aa0(0x23);
    v5 = fn_0048e720(v4->f2c, v4->f1c, v4->f20, v4->f30, v4->f34, v4->f28, 1);
    v5->fn_0048e8d0(0, ((int (__stdcall *)(int, int, int, int))g_00541a48)(1, v4->f28, 0xd1, 0) - 1, v6, v7, v8, v9);
    fn_00402750(2, &loc16);
    v10 = fn_00401aa0(((int *)&loc40)[loc16.f4->f0]);
    fn_00444870(g_005d2fa0->f330->fc4, v10->f1c, v10->f20, v10->f30, 0, 0);
    v11 = fn_00401aa0(((int *)&loc40)[loc16.f4->f4]);
    fn_00444870(g_005d2fa0->f330->fc8, v11->f1c, v11->f20, v11->f30, 0, 0);
    if (g_005d2fa0->f474 != 1) {
        fn_00402750(4, &loc16);
        v12 = fn_00401aa0(((int *)&loc32)[loc16.f4->f0]);
        v13 = g_005d2fa0;
        v14 = v13->f330;
        v15 = v14->fb4;
        v15->f3c = this->f3f4;
        v15->f44 = 3;
        v15->fn_005219a0(5, 0);
        v15->fn_005219a0(0x24, 0);
        v16 = fn_00444870(v15, v12->f1c, v12->f20, v12->f30, 0x2d, 0);
        fn_004011e0(v16, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v16);
        v17 = fn_00401aa0(((int *)&loc32)[loc16.f4->f4]);
        v18 = g_005d2fa0;
        v19 = v18->f330;
        v20 = v19->fb8;
        v20->f3c = this->f3f4;
        v20->f44 = 1;
        v20->fn_005219a0(5, 0);
        v20->fn_005219a0(0xf, 0);
        v20->fn_005219a0(0xb, 0);
        v20->fn_005219a0(0xb, 0);
        v20->fn_005219a0(0x24, 0);
        v21 = fn_00444870(v20, v17->f1c, v17->f20, v17->f30, 0x2e, 0);
        fn_004011e0(v21, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v21);
        v22 = fn_00401aa0(((int *)&loc32)[loc16.f4->f8]);
        v23 = g_005d2fa0;
        v24 = v23->f330;
        v25 = v24->fbc;
        v25->f3c = this->f3f4;
        v25->f44 = 2;
        v25->fn_005219a0(1, 0);
        v25->fn_005219a0(0xa, 0);
        this->f3fc = v25->fn_005219a0(9, 0);
        this->f400 = v25->fn_005219a0(9, 0);
        this->f404 = v25->fn_005219a0(9, 0);
        v25->fn_005219a0(0x24, 0);
        v26 = fn_00444870(v25, v22->f1c, v22->f20, v22->f30, 0x2f, 0);
        fn_004011e0(v26, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v26);
        v27 = fn_00401aa0(((int *)&loc32)[loc16.f4->fc]);
        v28 = g_005d2fa0;
        v29 = v28->f330;
        v30 = v29->fc0;
        v30->f3c = this->f3f4;
        v30->f44 = 6;
        v30->fn_005219a0(1, 0);
        v30->fn_005219a0(6, 0);
        v30->fn_005219a0(0x24, 0);
        v31 = fn_00444870(v30, v27->f1c, v27->f20, v27->f30, 0x30, 0);
        fn_004011e0(v31, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v31);
    }
L004c3a2a:
    return fn_00527626();
}
