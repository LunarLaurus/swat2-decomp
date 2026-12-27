// 0x004b7710 OPEN flags=/O2 size=1332
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7710@S3@@QAEXXZ" is 1200 bytes, declared 1332; DISTANCE order=142 size=132 slots=0 regs_local=0 regs_eval=92 bytes=887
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
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[202]; int f328; int f32c; int unk330; int f334; int unk338[45]; int f3ec; int f3f0; int unk3f4; S1 *f3f8; S1 *f3fc; S1 *f400; void fn_004b7710(void); int fn_004b7c50(int, int, int); int fn_0050d870(int, int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0[110]; int f1b8; int unk1bc[101]; S6 *f350; int unk354[68]; S12 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int unk0[17]; S7 *f44; S7 *f48; S7 *f4c; S7 *f50; };
struct S7 { int fn_005219a0(int, int); };
struct S8 { S1 *fn_0047d3c0(void); };
struct S9 { int unk0; S13 *f4; int unk8; int unkc; int unk10; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int unk34; int f38; };
struct S11 { S2 *fn_0047df10(int); };
struct S12 { int f0; };
struct S13 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541aac;
extern int g_00541bd8;
extern S11 *g_005d24d0;
extern S5 *g_005d2fa0;
S4 *fn_00401aa0(int);
int fn_00402750(int, S9 *);
int fn_00440420(S4 *, int, int, int, int);
int fn_00444870(S7 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
int fn_0050e9a0(void);
int fn_00510390(void);
S8 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

void S3::fn_004b7710(void)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    S7 *v3;
    S4 *v4;
    S5 *v5;
    S6 *v6;
    S7 *v7;
    S4 *v8;
    S5 *v9;
    S6 *v10;
    S7 *v11;
    S4 *v12;
    S5 *v13;
    S6 *v14;
    S7 *v15;
    S4 *v16;
    S2 *v17;
    S1 *v20;
    int v21;
    S4 *v22;
    S2 *v23;
    S8 *v24;
    S1 *v25;
    S4 *v26;
    S2 *v27;
    S1 *v29;
    S9 loc80;
    S10 loc60;

    if (g_005d2fa0->f1b8) {
        if (!this->f3f0) {
            goto L004b7c31;
        }
    }
    loc60.f0 = 0xd;
    loc60.f4 = 0xe;
    loc60.f8 = 0xf;
    loc60.fc = 0x10;
    loc60.f10 = 0x11;
    loc60.f14 = 0x12;
    loc60.f18 = 0x13;
    loc60.f1c = 0x14;
    loc60.f20 = 0x15;
    loc60.f24 = 0x16;
    loc60.f28 = 0x17;
    loc60.f2c = 0x18;
    fn_0052762c();
    loc60.f38 = 0;
    fn_00402750(0xc, &loc80);
    v0 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
    v1 = g_005d2fa0;
    v2 = v1->f350;
    v3 = v2->f44;
    v3->fn_005219a0(1, 1);
    v3->fn_005219a0(2, 1);
    fn_00444870(g_005d2fa0->f350->f44, v0->f1c, v0->f20, v0->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc60)[loc80.f4->f8]);
    v5 = g_005d2fa0;
    v6 = v5->f350;
    v7 = v6->f48;
    v7->fn_005219a0(1, 1);
    v7->fn_005219a0(2, 1);
    fn_00444870(g_005d2fa0->f350->f48, v4->f1c, v4->f20, v4->f30, 0, 0);
    v8 = fn_00401aa0(((int *)&loc60)[loc80.f4->fc]);
    v9 = g_005d2fa0;
    v10 = v9->f350;
    v11 = v10->f4c;
    v11->fn_005219a0(1, 1);
    v11->fn_005219a0(4, 1);
    fn_00444870(g_005d2fa0->f350->f4c, v8->f1c, v8->f20, v8->f30, 0, 0);
    v12 = fn_00401aa0(((int *)&loc60)[loc80.f4->f10]);
    v13 = g_005d2fa0;
    v14 = v13->f350;
    v15 = v14->f50;
    v15->fn_005219a0(1, 1);
    v15->fn_005219a0(4, 1);
    fn_00444870(g_005d2fa0->f350->f50, v12->f1c, v12->f20, v12->f30, 0, 0);
    loc60.f0 = 0x36;
    loc60.f4 = 0x37;
    loc60.f8 = 0x38;
    loc60.fc = 0x39;
    loc60.f10 = 0x3a;
    loc60.f14 = 0x3b;
    fn_00402750(6, &loc80);
    v16 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
    v17 = g_005d24d0->fn_0047df10(0x32);
    v24 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 1;
    if (v24) {
        v20 = v24->fn_0047d3c0();
    } else {
        v20 = 0;
    }
    v21 = g_00541bd8;
    this->f3f8 = v20;
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))v21)(v20);
    this->f3f8->f3c = v17->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v17);
    fn_0047e390(this->f3f8, v16->f1c, v16->f20);
    v22 = fn_00401aa0(((int *)&loc60)[loc80.f4->f4]);
    v23 = g_005d24d0->fn_0047df10(0x32);
    v24 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 2;
    if (v24) {
        v25 = v24->fn_0047d3c0();
    } else {
        v25 = 0;
    }
    this->f3fc = v25;
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))v21)(v25);
    this->f3fc->f3c = v23->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v23);
    fn_0047e390(this->f3fc, v22->f1c, v22->f20);
    v26 = fn_00401aa0(((int *)&loc60)[loc80.f4->f8]);
    v27 = g_005d24d0->fn_0047df10(0x32);
    v24 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 3;
    if (v24) {
        v29 = v24->fn_0047d3c0();
    } else {
        v29 = 0;
    }
    this->f400 = v29;
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((int (__stdcall *)(S1 *))v21)(v29);
    this->f400->f3c = v27->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v27);
    fn_0047e390(this->f400, v26->f1c, v26->f20);
    if (g_005d2fa0->f474 == 1) {
        this->f3ec = fn_00440420(fn_00401aa0(0x56), 0xe, 1, 0, 0);
        fn_00510390();
    } else {
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 2, this->f334);
        this->fn_004b7c50(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_004b7c50(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_004b7c50(this->f334, 6, g_005d2fa0->f464->f0);
    }
    loc60.f38 = -1;
    fn_00527626();
L004b7c31:
    ;
}
