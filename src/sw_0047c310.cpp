// 0x0047c310 OPEN flags=/O2 size=1873
// OPEN: DIFFERENT size differs: the object's function "?fn_0047c310@S4@@QAEXXZ" is 1712 bytes, declared 1873; DISTANCE order=177 size=161 slots=9 regs_local=33 regs_eval=105 bytes=1230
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
typedef struct S17 S17;
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int unk0[251]; int f3ec; int f3f0; int f3f4; int unk3f8; int unk3fc; int unk400; int f404; int f408; int f40c; S2 *f410; void fn_0047c310(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int fn_0048fd10(void); };
struct S7 { int unk0[110]; int f1b8; int unk1bc[93]; S8 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S8 { int unk0[73]; S9 *f124; S9 *f128; S9 *f12c; S9 *f130; S9 *f134; S9 *f138; S9 *f13c; S9 *f140; };
struct S9 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S10 { S2 *fn_0047d3c0(void); };
struct S11 { int f0; int f4; };
struct S12 { int f0; int f4; int f8; int fc; };
struct S13 { int unk0; S17 *f4; int unk8; int unkc; int unk10; };
struct S14 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S15 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int f30; };
struct S16 { S3 *fn_0047df10(int); };
struct S17 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern S16 *g_005d24d0;
extern S7 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S13 *);
int fn_00404590(int);
int fn_00440420(S5 *, int, int, int, int);
int fn_00444870(S9 *, int, int, int, int, int);
int fn_0047e390(S2 *, int, int);
S10 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

void S4::fn_0047c310(void)
{
    int v0;
    S5 *v1;
    S5 *v2;
    S5 *v3;
    S6 *v4;
    S7 *v5;
    S8 *v6;
    S9 *v7;
    S5 *v8;
    int v9;
    S7 *v10;
    S8 *v11;
    S9 *v12;
    S5 *v13;
    int v14;
    S7 *v15;
    S8 *v16;
    S9 *v17;
    S5 *v18;
    int v19;
    S7 *v20;
    S8 *v21;
    S9 *v22;
    S5 *v23;
    int v24;
    S7 *v25;
    S8 *v26;
    S9 *v27;
    S5 *v28;
    int v29;
    S5 *v30;
    S3 *v31;
    S2 *v34;
    S5 *v35;
    S3 *v36;
    S10 *v37;
    S2 *v38;
    S5 *v39;
    S3 *v40;
    S2 *v42;
    S11 loc120;
    S12 loc112;
    S13 loc96;
    S14 loc76;
    S15 loc52;

    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L0047ca4b;
    }
    loc52.f0 = 0xe;
    loc52.f4 = 0xf;
    loc52.f8 = 0x11;
    loc52.fc = 0x15;
    loc52.f10 = 0x1a;
    loc52.f14 = 0x1b;
    loc52.f18 = 0x18;
    loc52.f1c = 0x19;
    loc52.f20 = 0x37;
    loc52.f24 = 0x1c;
    loc76.f0 = 0x10;
    loc76.f4 = 0x12;
    loc76.f8 = 0x13;
    loc76.fc = 0x14;
    loc76.f10 = 0x16;
    loc76.f14 = 0x17;
    loc112.f0 = 0x41;
    loc112.f4 = 0x3e;
    loc112.f8 = 0x40;
    loc112.fc = 0x3f;
    loc120.f0 = 0x35;
    loc120.f4 = 0x36;
    fn_0052762c();
    loc52.f30 = 0;
    fn_00402750(2, &loc96);
    v1 = fn_00401aa0(((int *)&loc76)[loc96.f4->f0]);
    fn_00444870(g_005d2fa0->f330->f138, v1->f1c, v1->f20, v1->f30, 0, 0);
    v2 = fn_00401aa0(((int *)&loc76)[loc96.f4->f4]);
    fn_00444870(g_005d2fa0->f330->f13c, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(7);
    fn_00444870(g_005d2fa0->f330->f140, v3->f1c, v3->f20, v3->f30, 0, 0);
    fn_00440420(fn_00401aa0(0x4b), 0xe, 0, 0, 0);
    fn_00401aa0(0x4c);
    v4->fn_0048fd10();
    if (g_005d2fa0->f474 == 1) {
        goto L0047ca37;
    }
    fn_00402750(5, &loc96);
    v5 = g_005d2fa0;
    v6 = v5->f330;
    v7 = v6->f128;
    v7->f3c = this->f3ec;
    v7->f44 = 3;
    v8 = fn_00401aa0(((int *)&loc52)[loc96.f4->f0]);
    v9 = fn_00444870(v7, v8->f1c, v8->f20, v8->f30, 0x4a, 0);
    v7->fn_005219a0(1, 0);
    v7->fn_005219a0(5, 0);
    v7->fn_005219a0(0xb, 0);
    v7->fn_005219a0(0x24, 0);
    fn_004011e0(v9, 0x24);
    v7->fn_005219a0(0xe, 0);
    ((S1 *)((int *)g_005d2fa0->f464)[this->f404])->fn_004e55b0(v9);
    v10 = g_005d2fa0;
    v11 = v10->f330;
    v12 = v11->f12c;
    v12->f3c = this->f3ec;
    v12->f44 = 4;
    v13 = fn_00401aa0(((int *)&loc52)[loc96.f4->f4]);
    v14 = fn_00444870(v12, v13->f1c, v13->f20, v13->f30, 0x4b, 0);
    v12->fn_005219a0(5, 0);
    v12->fn_005219a0(0xf, 0);
    v12->fn_005219a0(0xf, 0);
    v12->fn_005219a0(0x24, 0);
    fn_004011e0(v14, 0x24);
    v12->fn_005219a0(0xe, 0);
    ((S1 *)((int *)g_005d2fa0->f464)[this->f404])->fn_004e55b0(v14);
    v15 = g_005d2fa0;
    v16 = v15->f330;
    v17 = v16->f124;
    v17->f3c = this->f3f0;
    v17->f44 = 3;
    v18 = fn_00401aa0(((int *)&loc52)[loc96.f4->f8]);
    v19 = fn_00444870(v17, v18->f1c, v18->f20, v18->f30, 0x49, 0);
    v17->fn_005219a0(5, 0);
    v17->fn_005219a0(0xb, 0);
    v17->fn_005219a0(0x24, 0);
    fn_004011e0(v19, 0x24);
    v17->fn_005219a0(0xe, 0);
    ((S1 *)((int *)g_005d2fa0->f464)[this->f408])->fn_004e55b0(v19);
    v20 = g_005d2fa0;
    v21 = v20->f330;
    v22 = v21->f130;
    v22->f3c = this->f3f0;
    v22->f44 = 4;
    v23 = fn_00401aa0(((int *)&loc52)[loc96.f4->fc]);
    v24 = fn_00444870(v22, v23->f1c, v23->f20, v23->f30, 0x4c, 0);
    v22->fn_005219a0(1, 0);
    v22->fn_005219a0(5, 0);
    v22->fn_005219a0(0x24, 0);
    fn_004011e0(v24, 0x24);
    v22->fn_005219a0(0xe, 0);
    ((S1 *)((int *)g_005d2fa0->f464)[this->f408])->fn_004e55b0(v24);
    v25 = g_005d2fa0;
    v26 = v25->f330;
    v27 = v26->f134;
    v27->f3c = this->f3f4;
    v27->f44 = 3;
    v28 = fn_00401aa0(((int *)&loc52)[loc96.f4->f10]);
    v29 = fn_00444870(v27, v28->f1c, v28->f20, v28->f30, 0x4d, 0);
    v27->fn_005219a0(1, 0);
    v27->fn_005219a0(0xf, 0);
    v27->fn_005219a0(0xf, 0);
    v27->fn_005219a0(0x24, 0);
    fn_004011e0(v29, 0x24);
    v27->fn_005219a0(0xe, 0);
    ((S1 *)((int *)g_005d2fa0->f464)[this->f40c])->fn_004e55b0(v29);
    fn_00402750(4, &loc96);
    v30 = fn_00401aa0(((int *)&loc112)[loc96.f4->f0]);
    v31 = g_005d24d0->fn_0047df10(0x16);
    v37 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 1;
    if (v37) {
        v34 = v37->fn_0047d3c0();
    } else {
        v34 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 0;
    ((int (__stdcall *)(S2 *))g_00541bd8)(v34);
    v34->f3c = v31->f3c;
    ((int (__stdcall *)(S3 *))g_00541aac)(v31);
    fn_00404590(fn_0047e390(v34, v30->f1c, v30->f20));
    v35 = fn_00401aa0(((int *)&loc112)[loc96.f4->f4]);
    v36 = g_005d24d0->fn_0047df10(0x16);
    v37 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 2;
    if (!v37) {
        goto L0047c957;
    }
    v38 = v37->fn_0047d3c0();
    goto L0047c959;
L0047c957:
    v38 = 0;
L0047c959:
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 0;
    ((int (__stdcall *)(S2 *))g_00541bd8)(v38);
    v38->f3c = v36->f3c;
    ((int (__stdcall *)(S3 *))g_00541aac)(v36);
    fn_00404590(fn_0047e390(v38, v35->f1c, v35->f20));
    fn_00402750(2, &loc96);
    v39 = fn_00401aa0(((int *)&loc120)[loc96.f4->f0]);
    v40 = g_005d24d0->fn_0047df10(0x21);
    v37 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 3;
    if (v37) {
        v42 = v37->fn_0047d3c0();
    } else {
        v42 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 0;
    ((int (__stdcall *)(S2 *))g_00541bd8)(v42);
    v42->f3c = v40->f3c;
    ((int (__stdcall *)(S3 *))g_00541aac)(v40);
    fn_0047e390(v42, v39->f1c, v39->f20);
    this->f410 = v42;
L0047ca37:
    loc52.f30 = -1;
    fn_00527626();
L0047ca4b:
    ;
}
