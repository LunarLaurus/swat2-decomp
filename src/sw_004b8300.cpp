// 0x004b8300 OPEN flags=/O2 size=1491
// OPEN: DIFFERENT size differs: the object's function "?fn_004b8300@S4@@QAEHXZ" is 1408 bytes, declared 1491; DISTANCE order=70 size=83 slots=12 regs_local=17 regs_eval=68 bytes=1042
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
struct S4 { int unk0[254]; int f3f8; int f3fc; S5 *f400; S5 *f404; int fn_004b8300(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int f30; int f34; };
struct S6 { S1 *fn_0047d3c0(void); };
struct S7 { int fn_0048e8d0(int, int, int, int, int, int); };
struct S8 { int unk0[110]; int f1b8; int unk1bc[93]; S9 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S9 { int unk0[21]; S10 *f54; S10 *f58; S10 *f5c; S10 *f60; S10 *f64; S10 *f68; S10 *f6c; S10 *f70; };
struct S10 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S11 { int f0; int f4; int f8; };
struct S12 { int unk0; S15 *f4; int unk8; int unkc; int unk10; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; S1 *f20; };
struct S14 { S2 *fn_0047df10(int); };
struct S15 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541a48;
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern S14 *g_005d24d0;
extern S8 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S12 *);
int fn_00444870(S10 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
S7 *fn_0048e720(int, int, int, int, int, int, int);
S6 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);
extern "C" __declspec(dllimport) int rand(void);

int S4::fn_004b8300(void)
{
    int v0;
    S5 *v1;
    S2 *v2;
    S6 *v3;
    S1 *v5;
    S5 *v6;
    S2 *v7;
    S1 *v9;
    S5 *v10;
    S5 *v11;
    S5 *v12;
    S5 *v13;
    S5 *v14;
    S5 *v15;
    S7 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S5 *v21;
    S8 *v22;
    S9 *v23;
    S10 *v24;
    int v25;
    S5 *v26;
    S8 *v27;
    S9 *v28;
    S10 *v29;
    int v30;
    S5 *v31;
    S8 *v32;
    S9 *v33;
    S10 *v34;
    int v35;
    S11 loc68;
    S12 loc56;
    S13 loc36;

    this->f400 = fn_00401aa0(0x7b);
    this->f404 = fn_00401aa0(2);
    loc36.f0 = 0x19;
    loc36.f4 = 0x15;
    loc36.f8 = 0x16;
    loc36.fc = 0x17;
    loc36.f10 = 0x18;
    fn_0052762c();
    loc36.f20 = 0;
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L004b88af;
    }
    loc68.f0 = 0x24;
    loc68.f4 = 0x26;
    loc68.f8 = 0x29;
    v1 = fn_00401aa0(((int *)&loc68)[rand() % 3]);
    v2 = g_005d24d0->fn_0047df10(0x21);
    v3 = fn_005272b0(0x44);
    if (!v3) {
        v5 = 0;
    } else {
        v5 = v3->fn_0047d3c0();
    }
    ((int (__stdcall *)(S1 *))g_00541bd8)(v5);
    v5->f3c = v2->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v2);
    fn_0047e390(v5, v1->f1c, v1->f20);
    loc68.f0 = 0x25;
    loc68.f4 = 0x27;
    loc68.f8 = 0x28;
    v6 = fn_00401aa0(((int *)&loc68)[rand() % 3]);
    v7 = g_005d24d0->fn_0047df10(0x22);
    v3 = fn_005272b0(0x44);
    if (v3) {
        v9 = v3->fn_0047d3c0();
    } else {
        v9 = 0;
    }
    ((int (__stdcall *)(S1 *))g_00541bd8)(v9);
    v9->f3c = v7->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v7);
    fn_0047e390(v9, v6->f1c, v6->f20);
    fn_00402750(5, &loc56);
    v10 = fn_00401aa0(((int *)&loc36)[loc56.f4->f0]);
    fn_00444870(g_005d2fa0->f330->f60, v10->f1c, v10->f20, v10->f30, 0, 0);
    v11 = fn_00401aa0(((int *)&loc36)[loc56.f4->f4]);
    fn_00444870(g_005d2fa0->f330->f64, v11->f1c, v11->f20, v11->f30, 0, 0);
    v12 = fn_00401aa0(((int *)&loc36)[loc56.f4->f8]);
    fn_00444870(g_005d2fa0->f330->f68, v12->f1c, v12->f20, v12->f30, 0, 0);
    v13 = fn_00401aa0(((int *)&loc36)[loc56.f4->fc]);
    fn_00444870(g_005d2fa0->f330->f6c, v13->f1c, v13->f20, v13->f30, 0, 0);
    v14 = fn_00401aa0(((int *)&loc36)[loc56.f4->f10]);
    fn_00444870(g_005d2fa0->f330->f70, v14->f1c, v14->f20, v14->f30, 0, 0);
    v15 = fn_00401aa0(0x7a);
    v16 = fn_0048e720(v15->f2c, v15->f1c, v15->f20, v15->f30, v15->f34, v15->f28, 1);
    if (g_005d2fa0->f1b8 != 0) {
        goto L004b866e;
    }
    v16->fn_0048e8d0(0, ((int (__stdcall *)(int, int, int, int))g_00541a48)(1, v15->f28, 0xd1, 0) - 1, v17, v18, v19, v20);
L004b866e:
    if (g_005d2fa0->f474 != 1) {
        loc36.f0 = 0x1a;
        loc36.f4 = 0x1b;
        loc36.f8 = 0x1c;
        loc36.fc = 0x1d;
        loc36.f10 = 0x1e;
        loc36.f14 = 0x1f;
        fn_00402750(6, &loc56);
        v21 = fn_00401aa0(((int *)&loc36)[loc56.f4->f0]);
        v22 = g_005d2fa0;
        v23 = v22->f330;
        v24 = v23->f54;
        v24->f3c = this->f3f8;
        v24->f44 = 3;
        v24->fn_005219a0(1, 0);
        v24->fn_005219a0(5, 0);
        v24->fn_005219a0(0x24, 0);
        v24->fn_005219a0(0xe, 0);
        v24->fn_005219a0(0xb, 0);
        v25 = fn_00444870(v24, v21->f1c, v21->f20, v21->f30, 0x15, 0);
        fn_004011e0(v25, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v25);
        v26 = fn_00401aa0(((int *)&loc36)[loc56.f4->f4]);
        v27 = g_005d2fa0;
        v28 = v27->f330;
        v29 = v28->f58;
        v29->f3c = this->f3f8;
        v29->f44 = 1;
        v29->fn_005219a0(1, 0);
        v29->fn_005219a0(5, 0);
        v29->fn_005219a0(0x24, 0);
        v29->fn_005219a0(0xe, 0);
        v29->fn_005219a0(0xf, 0);
        v30 = fn_00444870(v29, v26->f1c, v26->f20, v26->f30, 0x16, 0);
        fn_004011e0(v30, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v30);
        v31 = fn_00401aa0(((int *)&loc36)[loc56.f4->f8]);
        v32 = g_005d2fa0;
        v33 = v32->f330;
        v34 = v33->f5c;
        v34->f3c = this->f3f8;
        v34->f44 = 2;
        v34->fn_005219a0(1, 0);
        v34->fn_005219a0(5, 0);
        v34->fn_005219a0(0x24, 0);
        v34->fn_005219a0(0xe, 0);
        v35 = fn_00444870(v34, v31->f1c, v31->f20, v31->f30, 0x17, 0);
        fn_004011e0(v35, 0x24);
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v35);
    }
L004b88af:
    return fn_00527626();
}
