// 0x004bff60 OPEN flags=/O2 size=2063
// OPEN: DIFFERENT size differs: the object's function "?fn_004bff60@S5@@QAEXXZ" is 1952 bytes, declared 2063; DISTANCE order=131 size=111 slots=3 regs_local=32 regs_eval=76 bytes=1398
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
struct S1 { S3 *fn_0047d6d0(void); };
struct S2 { int fn_004e55b0(int); };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[15]; int f3c; };
struct S5 { int unk0[251]; int f3ec; int f3f0; int f3f4; int f3f8; int f3fc; int f400; int unk404; int unk408; int unk40c; int f410; int f414; int f418; int f41c; int f420; int f424; int f428; int unk42c; int unk430; S9 *f434; void fn_004bff60(void); int fn_004c0810(void); };
struct S6 { int unk0[110]; int f1b8; int unk1bc[93]; S8 *f330; int unk334[39]; int f3d0; int unk3d4[36]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S1 *f20; int unk24; int unk28; int unk2c; int f30; };
struct S8 { int unk0[110]; S9 *f1b8; S9 *f1bc; S9 *f1c0; S9 *f1c4; S9 *f1c8; S9 *f1cc; int unk1d0[12]; S9 *f200; S9 *f204; S9 *f208; S9 *f20c; };
struct S9 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S10 { int f0; S1 *f4; int f8; };
struct S11 { int unk0; S13 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S12 { S4 *fn_0047df10(int); };
struct S13 { int f0; int f4; int f8; };
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern int g_00541d9c;
extern S12 *g_005d24d0;
extern S6 *g_005d2fa0;
int fn_004011e0(int, int);
S7 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00444870(S9 *, int, S1 *, int, int, int);
int fn_0047e390(S3 *, int, S1 *);
int __stdcall fn_004c09f0(int, int);
S1 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

void S5::fn_004bff60(void)
{
    S6 *v0;
    S1 *v1;
    S7 *v2;
    S7 *v3;
    S7 *v4;
    S7 *v5;
    S6 *v6;
    S8 *v7;
    S9 *v8;
    int v9;
    S7 *v10;
    int v11;
    S6 *v12;
    S8 *v13;
    S9 *v14;
    int v17;
    int v18;
    S6 *v19;
    S8 *v20;
    S9 *v21;
    S6 *v22;
    S8 *v23;
    S9 *v24;
    int v25;
    S7 *v26;
    int v27;
    S6 *v28;
    S8 *v29;
    S9 *v30;
    S6 *v31;
    S8 *v32;
    S9 *v33;
    S6 *v34;
    S8 *v35;
    S9 *v36;
    int v37;
    int v38;
    int v39;
    int v40;
    S7 *v41;
    S4 *v42;
    S3 *v44;
    int v45;
    S7 *v46;
    S4 *v47;
    S3 *v49;
    S7 *v50;
    S4 *v51;
    S1 *v52;
    S3 *v53;
    S10 loc44;
    S11 loc32;

    if (g_005d2fa0->f474 == 1) {
        v0 = g_005d2fa0;
    } else {
        this->fn_004c0810();
        v0 = g_005d2fa0;
    }
    if (v0->f1b8) {
        v1 = ((S1 * (*)(void))g_00541b4c)();
    } else {
        v1 = (S1 *)1;
    }
    if (!v1) {
        goto L004c075c;
    }
    loc44.f0 = 0;
    loc44.f4 = (S1 *)1;
    loc44.f8 = 2;
    fn_0052762c();
    loc32.f1c = 0;
    fn_00402750(3, &loc32);
    if (g_005d2fa0->f1b8 == 0) {
        v2 = fn_00401aa0(((int *)&loc44)[loc32.f4->f0]);
        fn_00444870(g_005d2fa0->f330->f200, v2->f1c, v2->f20, v2->f30, 0, 0);
    }
    v3 = fn_00401aa0(((int *)&loc44)[loc32.f4->f4]);
    fn_00444870(g_005d2fa0->f330->f204, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc44)[loc32.f4->f8]);
    fn_00444870(g_005d2fa0->f330->f208, v4->f1c, v4->f20, v4->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L004c074b;
    }
    loc44.f0 = 0xf;
    loc44.f4 = (S1 *)0x10;
    loc44.f8 = 0x11;
    fn_00402750(3, &loc32);
    v5 = fn_00401aa0(((int *)&loc44)[loc32.f4->f0]);
    v6 = g_005d2fa0;
    v7 = v6->f330;
    v8 = v7->f20c;
    v8->f3c = this->f3ec;
    v8->f44 = 3;
    v9 = fn_00444870(v8, v5->f1c, v5->f20, v5->f30, 0x83, 0);
    v8->fn_005219a0(1, 0);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f41c])->fn_004e55b0(v9);
    this->f434 = v8;
    v10 = fn_00401aa0(9);
    v11 = v10->f1c;
    v12 = g_005d2fa0;
    v13 = v12->f330;
    loc44.f4 = v10->f20;
    v14 = v13->f1b8;
    v14->f3c = this->f3f0;
    v14->f44 = 3;
    v52 = (S1 *)((int)v10->f20 - 0x14);
    v17 = fn_00444870(v14, v11, (S1 *)((int)v10->f20 - 0x14), 4, 0x6e, 0);
    v14->fn_005219a0(1, 0);
    v14->fn_005219a0(5, 0);
    v14->fn_005219a0(0xb, 0);
    v14->fn_005219a0(0xe, 0);
    v14->fn_005219a0(0x24, 0);
    fn_004011e0(v17, 0x24);
    v18 = g_00541d9c;
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v17);
    v19 = g_005d2fa0;
    v20 = v19->f330;
    v21 = v20->f1bc;
    v21->f3c = this->f3f0;
    v21->f44 = 1;
    v17 = fn_00444870(v21, v11 - 0x14, loc44.f4, 4, 0x6f, 0);
    v21->fn_005219a0(1, 0);
    v21->fn_005219a0(5, 0);
    v21->fn_005219a0(0xf, 0);
    v21->fn_005219a0(0xe, 0);
    v21->fn_005219a0(0x24, 0);
    fn_004011e0(v17, 0x24);
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v17);
    v22 = g_005d2fa0;
    v23 = v22->f330;
    v24 = v23->f1c0;
    v24->f3c = this->f3f0;
    v24->f44 = 2;
    v25 = fn_00444870(v24, v11 + 0x14, v52, 4, 0x70, 0);
    v24->fn_005219a0(1, 0);
    v24->fn_005219a0(5, 0);
    v24->fn_005219a0(0xe, 0);
    v24->fn_005219a0(0x24, 0);
    fn_004011e0(v25, 0x24);
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v25);
    v26 = fn_00401aa0(0xa);
    v27 = v26->f1c;
    v28 = g_005d2fa0;
    v29 = v28->f330;
    loc44.f4 = v26->f20;
    v30 = v29->f1c4;
    v30->f3c = this->f3f4;
    v30->f44 = 3;
    v52 = (S1 *)((int)v26->f20 - 0x14);
    v17 = fn_00444870(v30, v27, (S1 *)((int)v26->f20 - 0x14), 4, 0x71, 0);
    v30->fn_005219a0(1, 0);
    v30->fn_005219a0(5, 0);
    v30->fn_005219a0(0xb, 0);
    v30->fn_005219a0(0xe, 0);
    v30->fn_005219a0(0x24, 0);
    fn_004011e0(v17, 0x24);
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v17);
    v31 = g_005d2fa0;
    v32 = v31->f330;
    v33 = v32->f1c8;
    v33->f3c = this->f3f4;
    v33->f44 = 1;
    v17 = fn_00444870(v33, v27 - 0x14, loc44.f4, 4, 0x72, 0);
    v33->fn_005219a0(1, 0);
    v33->fn_005219a0(5, 0);
    v33->fn_005219a0(0xf, 0);
    v33->fn_005219a0(0xe, 0);
    v33->fn_005219a0(0x24, 0);
    fn_004011e0(v17, 0x24);
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v17);
    v34 = g_005d2fa0;
    v35 = v34->f330;
    v36 = v35->f1cc;
    v36->f3c = this->f3f4;
    v36->f44 = 2;
    v37 = fn_00444870(v36, v27 + 0x14, v52, 4, 0x73, 0);
    v36->fn_005219a0(1, 0);
    v36->fn_005219a0(5, 0);
    v36->fn_005219a0(0xe, 0);
    v36->fn_005219a0(0x24, 0);
    fn_004011e0(v37, 0x24);
    ((int (__stdcall *)(int, int))v18)(0x45, 1);
    ((S2 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v37);
    v38 = fn_004c09f0(0xb, this->f428);
    this->f3f8 = v38;
    this->f410 = ((int *)g_005d2fa0->f3d0)[v38];
    v39 = fn_004c09f0(0xc, this->f420);
    this->f3fc = v39;
    this->f414 = ((int *)g_005d2fa0->f3d0)[v39];
    if (g_005d2fa0->f1b8 == 0) {
        v40 = fn_004c09f0(0xe, this->f424);
        this->f400 = v40;
        this->f418 = ((int *)g_005d2fa0->f3d0)[v40];
    }
    v41 = fn_00401aa0(0x1c);
    v42 = g_005d24d0->fn_0047df10(2);
    v52 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 1;
    if (!v52) {
        goto L004c062a;
    }
    v44 = v52->fn_0047d6d0();
    goto L004c062c;
L004c062a:
    v44 = 0;
L004c062c:
    v45 = g_00541bd8;
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 0;
    ((int (__stdcall *)(S3 *))v45)(v44);
    v44->f3c = v42->f3c;
    ((int (__stdcall *)(S4 *))g_00541aac)(v42);
    fn_0047e390(v44, v41->f1c, v41->f20);
    v46 = fn_00401aa0(0x1b);
    v47 = g_005d24d0->fn_0047df10(4);
    v52 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 2;
    if (v52) {
        v49 = v52->fn_0047d6d0();
    } else {
        v49 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 0;
    ((int (__stdcall *)(S3 *))v45)(v49);
    v49->f3c = v47->f3c;
    ((int (__stdcall *)(S4 *))g_00541aac)(v47);
    fn_0047e390(v49, v46->f1c, v46->f20);
    v50 = fn_00401aa0(0x1d);
    v51 = g_005d24d0->fn_0047df10(0);
    v52 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 3;
    if (v52) {
        v53 = v52->fn_0047d6d0();
    } else {
        v53 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 0;
    ((int (__stdcall *)(S3 *))v45)(v53);
    v53->f3c = v51->f3c;
    ((int (__stdcall *)(S4 *))g_00541aac)(v51);
    fn_0047e390(v53, v50->f1c, v50->f20);
L004c074b:
    loc32.f1c = -1;
    fn_00527626();
L004c075c:
    ;
}
