// 0x004b9790 OPEN flags=/O2 size=1741
// OPEN: DIFFERENT size differs: the object's function "?fn_004b9790@S4@@QAEHXZ" is 1568 bytes, declared 1741; DISTANCE order=88 size=173 slots=13 regs_local=82 regs_eval=67 bytes=1170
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
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int fn_004e55b0(int); };
struct S4 { int unk0[253]; int f3f4; int f3f8; int unk3fc; S1 *f400; S1 *f404; int fn_004b9790(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { S1 *fn_0047d3c0(void); };
struct S7 { int unk0[110]; int f1b8; int unk1bc[93]; S8 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S8 { int unk0[36]; S9 *f90; S9 *f94; S9 *f98; S9 *f9c; S9 *fa0; S9 *fa4; S9 *fa8; };
struct S9 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S10 { int unk0; S17 *f4; int unk8; int unkc; int unk10; S6 *f14; S5 *f18; };
struct S11 { int f0; int f4; int f8; int fc; };
struct S12 { int f0; int f4; int f8; int fc; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S14 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
struct S15 { int f0; int f4; int f8; int fc; int f10; int unk14; S1 *f18; };
struct S16 { S2 *fn_0047df10(int); };
struct S17 { int f0; int f4; int f8; };
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern S16 *g_005d24d0;
extern S7 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S10 *);
int fn_00404590(int);
int fn_00444870(S9 *, int, int, int, S1 *, S1 *);
int fn_0047e390(S1 *, int, int);
S6 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S4::fn_004b9790(void)
{
    S5 *v0;
    S5 *v1;
    S5 *v2;
    S5 *v3;
    S2 *v4;
    S6 *v5;
    S1 *v6;
    int v7;
    S6 *v8;
    S1 *v9;
    S5 *v10;
    S2 *v11;
    S6 *v12;
    S1 *v13;
    S5 *v14;
    S2 *v15;
    S6 *v16;
    S1 *v17;
    S5 *v18;
    S7 *v19;
    S8 *v20;
    S9 *v21;
    int v22;
    S5 *v23;
    S7 *v24;
    S8 *v25;
    S9 *v26;
    int v27;
    S5 *v28;
    S7 *v29;
    S8 *v30;
    S9 *v31;
    S10 loc148;
    S11 loc120;
    S12 loc104;
    S13 loc88;
    S14 loc64;
    S15 loc28;

    loc64.f0 = 0x7c;
    loc64.f4 = 0xc;
    loc64.f8 = 0xd;
    loc64.fc = 0xe;
    loc64.f10 = 0xf;
    loc64.f14 = 0x10;
    loc64.f18 = 0x11;
    loc64.f1c = 0x12;
    loc64.f20 = 0x7b;
    loc88.f0 = 0x13;
    loc88.f4 = 0x14;
    loc88.f8 = 0x15;
    loc88.fc = 0x16;
    loc88.f10 = 0x17;
    loc88.f14 = 0x18;
    loc104.f0 = 0x19;
    loc104.f4 = 0x1a;
    loc104.f8 = 0x1b;
    loc104.fc = 0x1c;
    loc28.f0 = 0x31;
    loc28.f4 = 0x32;
    loc28.f8 = 0x33;
    loc28.fc = 0x34;
    loc120.f0 = 0x46;
    loc120.f4 = 0x47;
    loc120.f8 = 0x48;
    loc120.fc = 0x49;
    fn_0052762c();
    loc28.f18 = 0;
    if (g_005d2fa0->f1b8) {
        if (!((int (*)(void))g_00541b4c)()) {
            goto L004b9e30;
        }
    }
    fn_00402750(6, &loc148);
    v0 = fn_00401aa0(((int *)&loc88)[loc148.f4->f0]);
    fn_00444870(g_005d2fa0->f330->f9c, v0->f1c, v0->f20, v0->f30, 0, 0);
    v1 = fn_00401aa0(((int *)&loc88)[loc148.f4->f4]);
    fn_00444870(g_005d2fa0->f330->fa0, v1->f1c, v1->f20, v1->f30, 0, 0);
    fn_00402750(4, &loc148);
    v2 = fn_00401aa0(((int *)&loc104)[loc148.f4->f0]);
    fn_00444870(g_005d2fa0->f330->fa4, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(((int *)&loc104)[loc148.f4->f4]);
    fn_00444870(g_005d2fa0->f330->fa8, v3->f1c, v3->f20, v3->f30, 0, 0);
    fn_00402750(4, &loc148);
    loc148.f18 = fn_00401aa0(((int *)&loc120)[loc148.f4->f0]);
    v4 = g_005d24d0->fn_0047df10(0x16);
    v5 = fn_005272b0(0x44);
    loc148.f14 = v5;
    if (!v5) {
        v6 = 0;
    } else {
        v6 = v5->fn_0047d3c0();
    }
    v7 = g_00541bd8;
    ((int (__stdcall *)(S1 *))v7)(v6);
    v6->f3c = v4->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v4);
    fn_00404590(fn_0047e390(v6, loc148.f18->f1c, loc148.f18->f20));
    loc148.f18 = fn_00401aa0(((int *)&loc120)[loc148.f4->f4]);
    v8 = fn_005272b0(0x44);
    loc148.f14 = v8;
    if (v8) {
        v9 = v8->fn_0047d3c0();
    } else {
        v9 = 0;
    }
    ((int (__stdcall *)(S1 *))v7)(v9);
    v9->f3c = v4->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v4);
    fn_00404590(fn_0047e390(v9, loc148.f18->f1c, loc148.f18->f20));
    fn_00402750(4, &loc148);
    v10 = fn_00401aa0(((int *)&loc28)[loc148.f4->f0]);
    v11 = g_005d24d0->fn_0047df10(0x26);
    v12 = fn_005272b0(0x44);
    loc148.f14 = v12;
    if (v12) {
        v13 = v12->fn_0047d3c0();
    } else {
        v13 = 0;
    }
    this->f400 = v13;
    ((int (__stdcall *)(S1 *))v7)(v13);
    this->f400->f3c = v11->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v11);
    fn_0047e390(this->f400, v10->f1c, v10->f20);
    fn_00402750(4, &loc148);
    v14 = fn_00401aa0(((int *)&loc120)[loc148.f4->f0]);
    v15 = g_005d24d0->fn_0047df10(0x33);
    v16 = fn_005272b0(0x44);
    loc148.f14 = v16;
    if (v16) {
        v17 = v16->fn_0047d3c0();
    } else {
        v17 = 0;
    }
    this->f404 = v17;
    ((int (__stdcall *)(S1 *))v7)(v17);
    this->f404->f3c = v15->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v15);
    fn_0047e390(this->f404, v14->f1c, v14->f20);
    if (g_005d2fa0->f474 != 1) {
        fn_00402750(9, &loc148);
        v18 = fn_00401aa0(((int *)&loc64)[loc148.f4->f0]);
        v19 = g_005d2fa0;
        v20 = v19->f330;
        v21 = v20->f90;
        v21->f3c = this->f3f4;
        v21->f44 = 3;
        v21->fn_005219a0(1, 0);
        v21->fn_005219a0(5, 0);
        v21->fn_005219a0(0x24, 0);
        v22 = fn_00444870(v21, v18->f1c, v18->f20, v18->f30, (S1 *)0x24, 0);
        fn_004011e0(v22, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v22);
        v23 = fn_00401aa0(((int *)&loc64)[loc148.f4->f4]);
        v24 = g_005d2fa0;
        v25 = v24->f330;
        v26 = v25->f94;
        v26->f3c = this->f3f4;
        v26->f44 = 1;
        v26->fn_005219a0(5, 0);
        v26->fn_005219a0(0xb, 0);
        v26->fn_005219a0(0xb, 0);
        v26->fn_005219a0(0x24, 0);
        v27 = fn_00444870(v26, v23->f1c, v23->f20, v23->f30, (S1 *)0x25, 0);
        fn_004011e0(v27, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(v27);
        v28 = fn_00401aa0(((int *)&loc64)[loc148.f4->f8]);
        v29 = g_005d2fa0;
        v30 = v29->f330;
        v31 = v30->f98;
        v31->f3c = this->f3f4;
        v31->f44 = 2;
        v31->fn_005219a0(5, 0);
        v31->fn_005219a0(0xf, 0);
        v31->fn_005219a0(0xf, 0);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3f8])->fn_004e55b0(fn_00444870(v31, v28->f1c, v28->f20, v28->f30, (S1 *)0x26, 0));
    }
L004b9e30:
    return fn_00527626();
}
