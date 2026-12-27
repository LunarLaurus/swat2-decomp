// 0x005002e0 OPEN flags=/O2 size=1676
// OPEN: DIFFERENT size differs: the object's function "?fn_005002e0@S4@@QAEXXZ" is 1600 bytes, declared 1676; DISTANCE order=172 size=76 slots=2 regs_local=16 regs_eval=106 bytes=1180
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
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int fn_004e55b0(int); };
struct S4 { int unk0[253]; int f3f4; int f3f8; int f3fc; int f400; void fn_005002e0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { S1 *fn_0047d3c0(void); };
struct S7 { int unk0[110]; int f1b8; int unk1bc[93]; S8 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S8 { int unk0[59]; S9 *fec; S9 *ff0; S9 *ff4; S9 *ff8; S9 *ffc; S9 *f100; S9 *f104; S9 *f108; S9 *f10c; };
struct S9 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S10 { int unk0; S15 *f4; int unk8; int unkc; int unk10; };
struct S11 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S12 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int f30; };
struct S14 { S2 *fn_0047df10(int); };
struct S15 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern S14 *g_005d24d0;
extern S7 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S10 *);
int fn_00444870(S9 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
S6 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

void S4::fn_005002e0(void)
{
    int v0;
    int v1;
    S5 *v2;
    S2 *v3;
    S6 *v4;
    S1 *v6;
    S5 *v7;
    int v8;
    S5 *v9;
    int v10;
    S5 *v11;
    int v12;
    S5 *v13;
    int v14;
    S7 *v15;
    S5 *v16;
    S7 *v17;
    S8 *v18;
    S9 *v19;
    int v20;
    S5 *v21;
    S7 *v22;
    S8 *v23;
    S9 *v24;
    int v25;
    S5 *v26;
    S7 *v27;
    S8 *v28;
    S9 *v29;
    int v30;
    S5 *v31;
    S7 *v32;
    S8 *v33;
    S9 *v34;
    S5 *v35;
    S7 *v36;
    S8 *v37;
    S9 *v38;
    S10 loc128;
    S11 loc108;
    S12 loc84;
    S13 loc52;

    loc52.f0 = 0xc;
    loc52.f4 = 0xd;
    loc52.f8 = 0xe;
    loc52.fc = 0xf;
    loc52.f10 = 0x10;
    loc52.f14 = 0x11;
    loc52.f18 = 0x12;
    loc52.f1c = 0x13;
    loc52.f20 = 0x14;
    loc52.f24 = 0x15;
    loc84.f0 = 0x16;
    loc84.f4 = 0x18;
    loc84.f8 = 0x17;
    loc84.fc = 0x19;
    loc84.f10 = 0x1a;
    loc84.f14 = 0x1b;
    loc84.f18 = 0x1c;
    loc84.f1c = 0x1d;
    loc108.f0 = 0x44;
    loc108.f4 = 0x45;
    loc108.f8 = 0x47;
    loc108.fc = 0x48;
    loc108.f10 = 0x49;
    loc108.f14 = 0x4a;
    fn_0052762c();
    loc52.f30 = 0;
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L0050093f;
    }
    fn_00402750(6, &loc128);
    v1 = 0;
L0050040b:
    v2 = fn_00401aa0(((int *)&loc108)[((int *)loc128.f4)[v1]]);
    v3 = g_005d24d0->fn_0047df10(v1 % 5 + 0x27);
    v4 = fn_005272b0(0x44);
    if (!v4) {
        goto L00500463;
    }
    v6 = v4->fn_0047d3c0();
    goto L00500465;
L00500463:
    v6 = 0;
L00500465:
    ((int (__stdcall *)(S1 *))g_00541bd8)(v6);
    v6->f3c = v3->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v3);
    fn_0047e390(v6, v2->f1c, v2->f20);
    if ((v1 + 1) < 3) {
        v1 += 1;
        goto L0050040b;
    }
    fn_00402750(8, &loc128);
    v7 = fn_00401aa0(((int *)&loc84)[loc128.f4->f0]);
    v8 = fn_00444870(g_005d2fa0->f330->f100, v7->f1c, v7->f20, v7->f30, 0, 0);
    if (g_005d2fa0->f474 != 1) {
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v8);
    }
    v9 = fn_00401aa0(((int *)&loc84)[loc128.f4->f4]);
    v10 = fn_00444870(g_005d2fa0->f330->f104, v9->f1c, v9->f20, v9->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L00500583;
    }
    ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v10);
L00500583:
    v11 = fn_00401aa0(((int *)&loc84)[loc128.f4->f8]);
    v12 = fn_00444870(g_005d2fa0->f330->f108, v11->f1c, v11->f20, v11->f30, 0, 0);
    if (g_005d2fa0->f474 != 1) {
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v12);
    }
    v13 = fn_00401aa0(((int *)&loc84)[loc128.f4->fc]);
    v14 = fn_00444870(g_005d2fa0->f330->f10c, v13->f1c, v13->f20, v13->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        v15 = g_005d2fa0;
    } else {
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v14);
        v15 = g_005d2fa0;
    }
    if (v15->f474 != 1) {
        fn_00402750(0xa, &loc128);
        v16 = fn_00401aa0(((int *)&loc52)[loc128.f4->f0]);
        v17 = g_005d2fa0;
        v18 = v17->f330;
        v19 = v18->fec;
        v19->f3c = this->f3f4;
        v19->f44 = 6;
        v19->fn_005219a0(1, 0);
        v19->fn_005219a0(6, 0);
        v19->fn_005219a0(0x24, 0);
        v20 = fn_00444870(v19, v16->f1c, v16->f20, v16->f30, 0x3b, 0);
        fn_004011e0(v20, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v20);
        v21 = fn_00401aa0(((int *)&loc52)[loc128.f4->f4]);
        v22 = g_005d2fa0;
        v23 = v22->f330;
        v24 = v23->ff0;
        v24->f3c = this->f3f4;
        v24->f44 = 1;
        v24->fn_005219a0(1, 0);
        v24->fn_005219a0(0xa, 0);
        v24->fn_005219a0(9, 0);
        v24->fn_005219a0(9, 0);
        v24->fn_005219a0(9, 0);
        v24->fn_005219a0(0x24, 0);
        v25 = fn_00444870(v24, v21->f1c, v21->f20, v21->f30, 0x3c, 0);
        fn_004011e0(v25, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v25);
        v26 = fn_00401aa0(((int *)&loc52)[loc128.f4->f8]);
        v27 = g_005d2fa0;
        v28 = v27->f330;
        v29 = v28->ff4;
        v29->f3c = this->f3f4;
        v29->f44 = 2;
        v29->fn_005219a0(1, 0);
        v29->fn_005219a0(0xf, 0);
        v29->fn_005219a0(0xf, 0);
        v29->fn_005219a0(0x24, 0);
        v30 = fn_00444870(v29, v26->f1c, v26->f20, v26->f30, 0x3d, 0);
        fn_004011e0(v30, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v30);
        v31 = fn_00401aa0(((int *)&loc52)[loc128.f4->fc]);
        v32 = g_005d2fa0;
        v33 = v32->f330;
        v34 = v33->ff8;
        v34->f3c = this->f3f8;
        v34->f44 = 4;
        v34->fn_005219a0(1, 0);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(fn_00444870(v34, v31->f1c, v31->f20, v31->f30, 0x3e, 0));
        v35 = fn_00401aa0(((int *)&loc52)[loc128.f4->f10]);
        v36 = g_005d2fa0;
        v37 = v36->f330;
        v38 = v37->ffc;
        v38->f3c = this->f3f8;
        v38->f44 = 5;
        v38->fn_005219a0(1, 0);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(fn_00444870(v38, v35->f1c, v35->f20, v35->f30, 0x3f, 0));
    }
L0050093f:
    fn_00527626();
}
