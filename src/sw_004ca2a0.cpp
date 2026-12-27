// 0x004ca2a0 OPEN flags=/O2 size=2112
// OPEN: DIFFERENT size differs: the object's function "?fn_004ca2a0@S3@@QAEPAUS4@@XZ" is 1984 bytes, declared 2112; DISTANCE order=193 size=128 slots=0 regs_local=0 regs_eval=89 bytes=1428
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
struct S3 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[48]; S8 *f3f8; int unk3fc; int unk400; int f404; int f408; S4 *fn_004ca2a0(void); int fn_004caae0(int, int, int); int fn_0050d870(int, int, int); };
struct S4 { int unk0[110]; int f1b8; int unk1bc[101]; S7 *f350; int unk354[68]; S14 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { S1 *fn_0047d3c0(void); S1 *fn_0047d6d0(void); };
struct S7 { int unk0[49]; S8 *fc4; S8 *fc8; S8 *fcc; S8 *fd0; S8 *fd4; S8 *fd8; S8 *fdc; S8 *fe0; S8 *fe4; S8 *fe8; S8 *fec; S8 *ff0; };
struct S8 { int fn_005219a0(int, int); };
struct S9 { int f0; int f4; };
struct S10 { int f0; int f4; int f8; };
struct S11 { int unk0; S15 *f4; int unk8; int unkc; int unk10; };
struct S12 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int unk34; S1 *f38; };
struct S13 { S2 *fn_0047df10(int); };
struct S14 { int f0; };
struct S15 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
extern int g_00541aac;
extern int g_00541bd8;
extern S13 *g_005d24d0;
extern S4 *g_005d2fa0;
S5 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00440420(S5 *, int, int, int, int);
int fn_00444870(S8 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
int fn_0050e9a0(void);
int fn_00510390(void);
S6 *fn_005272b0(int);
S4 *fn_00527626(void);
int fn_0052762c(void);

S4 *S3::fn_004ca2a0(void)
{
    S5 *v0;
    S2 *v1;
    S1 *v4;
    S5 *v5;
    S2 *v6;
    S1 *v8;
    S5 *v9;
    S2 *v10;
    S1 *v12;
    S5 *v13;
    S2 *v14;
    S6 *v15;
    S1 *v16;
    S5 *v17;
    S5 *v18;
    S5 *v19;
    S5 *v20;
    S5 *v21;
    S4 *v22;
    S7 *v23;
    S8 *v24;
    S5 *v25;
    S5 *v26;
    S5 *v27;
    S5 *v28;
    S5 *v29;
    S5 *v30;
    S5 *v31;
    S4 *v32;
    S9 loc100;
    S10 loc92;
    S11 loc80;
    S12 loc60;

    if (g_005d2fa0->f1b8) {
        if (!this->f408) {
            v32 = g_005d2fa0;
            goto L004caacd;
        }
    }
    loc60.f0 = 0x25;
    loc60.f4 = 0x26;
    loc60.f8 = 0x27;
    loc60.fc = 0x28;
    loc60.f10 = 0x29;
    loc60.f14 = 0x2a;
    loc60.f18 = 0x2b;
    loc60.f1c = 0x2c;
    loc60.f20 = 0x2d;
    loc60.f24 = 0x2e;
    loc60.f28 = 0x2f;
    loc60.f2c = 0x30;
    loc100.f0 = 0x38;
    loc100.f4 = 0x39;
    loc92.f0 = 0x37;
    loc92.f4 = 0x3a;
    loc92.f8 = 0x3c;
    fn_0052762c();
    loc60.f38 = 0;
    v0 = fn_00401aa0(0x3b);
    v1 = g_005d24d0->fn_0047df10(0x21);
    v15 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 1;
    if (!v15) {
        v4 = 0;
    } else {
        v4 = v15->fn_0047d3c0();
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v4);
    v4->f3c = v1->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v1);
    fn_0047e390(v4, v0->f1c, v0->f20);
    fn_00402750(2, &loc80);
    v5 = fn_00401aa0(((int *)&loc100)[loc80.f4->f0]);
    v6 = g_005d24d0->fn_0047df10(5);
    v15 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 2;
    if (v15) {
        v8 = v15->fn_0047d6d0();
    } else {
        v8 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v8);
    v8->f3c = v6->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v6);
    fn_0047e390(v8, v5->f1c, v5->f20);
    fn_00402750(3, &loc80);
    v9 = fn_00401aa0(((int *)&loc92)[loc80.f4->f0]);
    v10 = g_005d24d0->fn_0047df10(6);
    v15 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 3;
    if (v15) {
        v12 = v15->fn_0047d6d0();
    } else {
        v12 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v12);
    v12->f3c = v10->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v10);
    fn_0047e390(v12, v9->f1c, v9->f20);
    v13 = fn_00401aa0(((int *)&loc92)[loc80.f4->f4]);
    v14 = g_005d24d0->fn_0047df10(5);
    v15 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 4;
    if (v15) {
        v16 = v15->fn_0047d6d0();
    } else {
        v16 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v16);
    v16->f3c = v14->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v14);
    fn_0047e390(v16, v13->f1c, v13->f20);
    fn_00402750(0xc, &loc80);
    v17 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
    fn_00444870(g_005d2fa0->f350->fc4, v17->f1c, v17->f20, v17->f30, 0, 0);
    g_005d2fa0->f350->fc4->fn_005219a0(2, 1);
    v18 = fn_00401aa0(((int *)&loc60)[loc80.f4->f4]);
    fn_00444870(g_005d2fa0->f350->fc8, v18->f1c, v18->f20, v18->f30, 0, 0);
    g_005d2fa0->f350->fc8->fn_005219a0(1, 1);
    v19 = fn_00401aa0(((int *)&loc60)[loc80.f4->f8]);
    fn_00444870(g_005d2fa0->f350->fcc, v19->f1c, v19->f20, v19->f30, 0, 0);
    g_005d2fa0->f350->fcc->fn_005219a0(1, 1);
    v20 = fn_00401aa0(((int *)&loc60)[loc80.f4->fc]);
    fn_00444870(g_005d2fa0->f350->fd0, v20->f1c, v20->f20, v20->f30, 0, 0);
    g_005d2fa0->f350->fd0->fn_005219a0(1, 1);
    v21 = fn_00401aa0(((int *)&loc60)[loc80.f4->f10]);
    fn_00444870(g_005d2fa0->f350->fd4, v21->f1c, v21->f20, v21->f30, 0, 0);
    v22 = g_005d2fa0;
    v23 = v22->f350;
    v24 = v23->fd4;
    v24->fn_005219a0(1, 1);
    this->f3f8 = v24;
    v25 = fn_00401aa0(((int *)&loc60)[loc80.f4->f14]);
    fn_00444870(g_005d2fa0->f350->fd8, v25->f1c, v25->f20, v25->f30, 0, 0);
    g_005d2fa0->f350->fd8->fn_005219a0(5, 1);
    v26 = fn_00401aa0(((int *)&loc60)[loc80.f4->f18]);
    fn_00444870(g_005d2fa0->f350->fdc, v26->f1c, v26->f20, v26->f30, 0, 0);
    g_005d2fa0->f350->fdc->fn_005219a0(2, 1);
    v27 = fn_00401aa0(((int *)&loc60)[loc80.f4->f1c]);
    fn_00444870(g_005d2fa0->f350->fe0, v27->f1c, v27->f20, v27->f30, 0, 0);
    g_005d2fa0->f350->fe0->fn_005219a0(6, 1);
    v28 = fn_00401aa0(((int *)&loc60)[loc80.f4->f20]);
    fn_00444870(g_005d2fa0->f350->fe4, v28->f1c, v28->f20, v28->f30, 0, 0);
    g_005d2fa0->f350->fe4->fn_005219a0(1, 1);
    v29 = fn_00401aa0(((int *)&loc60)[loc80.f4->f24]);
    fn_00444870(g_005d2fa0->f350->fe8, v29->f1c, v29->f20, v29->f30, 0, 0);
    g_005d2fa0->f350->fe8->fn_005219a0(5, 1);
    v30 = fn_00401aa0(((int *)&loc60)[loc80.f4->f28]);
    fn_00444870(g_005d2fa0->f350->fec, v30->f1c, v30->f20, v30->f30, 0, 0);
    g_005d2fa0->f350->fec->fn_005219a0(1, 1);
    v31 = fn_00401aa0(((int *)&loc60)[loc80.f4->f2c]);
    fn_00444870(g_005d2fa0->f350->ff0, v31->f1c, v31->f20, v31->f30, 0, 0);
    g_005d2fa0->f350->ff0->fn_005219a0(1, 1);
    if (g_005d2fa0->f474 == 1) {
        this->f404 = fn_00440420(fn_00401aa0(0x7d), 0xe, 1, 0, 0);
        fn_00510390();
    } else {
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0050d870(2, 1, this->f330);
        this->fn_004caae0(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f330, 2, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f334, 6, g_005d2fa0->f464->f0);
    }
    loc60.f38 = (S1 *)-1;
    v32 = fn_00527626();
L004caacd:
    return v32;
}
