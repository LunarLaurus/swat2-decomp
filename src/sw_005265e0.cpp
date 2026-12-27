// 0x005265e0 OPEN flags=/O2 size=1314
// OPEN: DIFFERENT size differs: the object's function "?fn_005265e0@S3@@QAEHXZ" is 1200 bytes, declared 1314; DISTANCE order=178 size=114 slots=6 regs_local=14 regs_eval=79 bytes=933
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
struct S3 { int unk0[251]; S15 *f3ec; int unk3f0; int f3f4; S6 *f3f8; S6 *f3fc; S6 *f400; S6 *f404; S6 *f408; int fn_005265e0(void); };
struct S4 { int f0; int f4; int f8; int fc; int f10; };
struct S5 { S1 *fn_0047d3c0(void); };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); int fn_00523b20(int, int); int fn_00524ea0(S6 *); };
struct S7 { int unk0[110]; int f1b8; int unk1bc[93]; S9 *f330; int unk334[80]; int f474; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S9 { int unk0; int unk4; int unk8; int unkc; S6 *f10; S6 *f14; S6 *f18; S6 *f1c; S6 *f20; S6 *f24; S6 *f28; };
struct S10 { int f0; int f4; int f8; };
struct S11 { S5 *f0; S5 *f4; S5 *f8; S5 *fc; S5 *f10; int f14; };
struct S12 { int unk0; S4 *f4; int unk8; int unkc; int unk10; };
struct S13 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int unk30; };
struct S14 { S2 *fn_0047df10(int); };
struct S15 { int fn_004e55b0(S6 *); };
extern int g_00541918;
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern int g_00541d9c;
extern S14 *g_005d24d0;
extern S7 *g_005d2fa0;
S8 *fn_00401aa0(S5 *);
int fn_00402750(int, S12 *);
S6 *fn_00444870(S6 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
S5 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);
extern "C" __declspec(dllimport) int rand(void);

int S3::fn_005265e0(void)
{
    S4 *v0;
    int v1;
    int v2;
    S5 *v3;
    S5 *v4;
    S4 *v5;
    S6 *v7;
    int v10;
    int v11;
    S7 *v12;
    S8 *v13;
    S7 *v14;
    S9 *v15;
    S6 *v16;
    S8 *v17;
    S7 *v18;
    S9 *v19;
    S6 *v20;
    S6 *v21;
    S8 *v22;
    S7 *v23;
    S9 *v24;
    S6 *v25;
    S6 *v26;
    S6 *v27;
    int v28;
    S8 *v29;
    S7 *v30;
    S9 *v31;
    S6 *v32;
    S6 *v34;
    S8 *v35;
    S7 *v36;
    S9 *v37;
    S6 *v38;
    S6 *v40;
    S8 *v41;
    S7 *v42;
    S9 *v43;
    S6 *v44;
    S8 *v45;
    S7 *v46;
    S9 *v47;
    S6 *v48;
    S8 *v49;
    S2 *v50;
    S5 *v51;
    S1 *v52;
    S10 loc108;
    S11 loc96;
    S12 loc72;
    S13 loc52;

    loc96.f0 = (S5 *)0xf;
    loc96.f4 = (S5 *)0x12;
    loc96.f8 = (S5 *)0x1a;
    loc96.fc = (S5 *)0x1b;
    loc96.f10 = (S5 *)0x1c;
    loc96.f14 = 0x1d;
    loc52.f0 = 0xe;
    loc52.f4 = 0x10;
    loc52.f8 = 0x11;
    loc52.fc = 0x13;
    loc52.f10 = 0x14;
    loc52.f14 = 0x15;
    loc52.f18 = 0x16;
    loc52.f1c = 0x17;
    loc52.f20 = 0x18;
    loc52.f24 = 0x19;
    loc108.f0 = 0x22;
    loc108.f4 = 0x23;
    loc108.f8 = 0x24;
    fn_0052762c();
    fn_00402750(6, &loc72);
    v0 = loc72.f4;
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = (S5 *)((int *)&loc96)[v1];
    v4 = (S5 *)((int *)&loc96)[v2];
    fn_00402750(0xa, &loc72);
    v5 = loc72.f4;
    loc96.f0 = (S5 *)((int *)&loc52)[v5->f0];
    loc96.f4 = (S5 *)((int *)&loc52)[v5->f4];
    loc96.f8 = (S5 *)((int *)&loc52)[v5->f8];
    loc96.fc = (S5 *)((int *)&loc52)[v5->fc];
    loc96.f10 = (S5 *)((int *)&loc52)[v5->f10];
    v26 = 0;
    v7 = 0;
    v51 = (S5 *)((int *)&loc108)[rand() % 3];
    v12 = g_005d2fa0;
    v10 = rand() % 3;
    if (v12->f1b8) {
        v11 = ((int (*)(void))g_00541b4c)();
        v12 = g_005d2fa0;
    } else {
        v11 = 1;
    }
    if (!v11) {
        goto L00526ad8;
    }
    if (v12->f474 == 1) {
        goto L00526ad8;
    }
    v13 = fn_00401aa0(v3);
    v14 = g_005d2fa0;
    v15 = v14->f330;
    v16 = v15->f10;
    v16->f3c = this->f3f4;
    v16->f44 = 3;
    v16->fn_005219a0(1, 0);
    this->f3ec->fn_004e55b0(fn_00444870(v16, v13->f1c, v13->f20, v13->f30, 4, 0));
    v17 = fn_00401aa0(v4);
    v18 = g_005d2fa0;
    v19 = v18->f330;
    v20 = v19->f14;
    v20->f3c = this->f3f4;
    v20->f44 = 1;
    v20->fn_005219a0(5, 0);
    v21 = fn_00444870(v20, v17->f1c, v17->f20, v17->f30, 5, 0);
    this->f3ec->fn_004e55b0(v21);
    v22 = fn_00401aa0(loc96.f0);
    v23 = g_005d2fa0;
    v24 = v23->f330;
    v25 = v24->f18;
    this->f3f8 = v25;
    if (v10 == 0) {
        v7 = v25;
        v26 = fn_00444870(v25, v22->f1c, v22->f20, v22->f30, 0, 0);
        v27 = v26;
    } else {
        v27 = fn_00444870(v25, v22->f1c, v22->f20, v22->f30, 0, 0);
    }
    v27->fn_00524ea0(v21);
    v28 = g_00541d9c;
    ((int (__stdcall *)(int, int))v28)(0x2d, 1);
    v29 = fn_00401aa0(loc96.f4);
    v30 = g_005d2fa0;
    v31 = v30->f330;
    v32 = v31->f1c;
    this->f3fc = v32;
    if (v10 != 1) {
        goto L005268fb;
    }
    v7 = v32;
    v26 = fn_00444870(v32, v29->f1c, v29->f20, v29->f30, 0, 0);
    v34 = v26;
    goto L00526914;
L005268fb:
    v34 = fn_00444870(v32, v29->f1c, v29->f20, v29->f30, 0, 0);
L00526914:
    v34->fn_00524ea0(v21);
    ((int (__stdcall *)(int, int))v28)(0x2d, 1);
    v35 = fn_00401aa0(loc96.f8);
    v36 = g_005d2fa0;
    v37 = v36->f330;
    v38 = v37->f20;
    this->f400 = v38;
    if (v10 != 2) {
        goto L00526972;
    }
    v7 = v38;
    v26 = fn_00444870(v38, v35->f1c, v35->f20, v35->f30, 0, 0);
    v40 = v26;
    goto L0052698b;
L00526972:
    v40 = fn_00444870(v38, v35->f1c, v35->f20, v35->f30, 0, 0);
L0052698b:
    v40->fn_00524ea0(v21);
    ((int (__stdcall *)(int, int))v28)(0x2d, 1);
    v41 = fn_00401aa0(loc96.fc);
    v42 = g_005d2fa0;
    v43 = v42->f330;
    v44 = v43->f24;
    this->f404 = v44;
    fn_00444870(v44, v41->f1c, v41->f20, v41->f30, 0, 0)->fn_00524ea0(v21);
    ((int (__stdcall *)(int, int))v28)(0x2d, 1);
    v45 = fn_00401aa0(loc96.f10);
    v46 = g_005d2fa0;
    v47 = v46->f330;
    v48 = v47->f28;
    this->f408 = v48;
    fn_00444870(v48, v45->f1c, v45->f20, v45->f30, 0, 0)->fn_00524ea0(v21);
    ((int (__stdcall *)(int, int))v28)(0x2d, 1);
    if (!v26) {
        goto L00526a58;
    }
    if (v7) {
        ((int (__stdcall *)(int, int))v28)(1, 0x3b);
        v26->fn_00523b20(0x2710, 0xf5);
    }
L00526a58:
    v49 = fn_00401aa0(v51);
    v50 = g_005d24d0->fn_0047df10(0x26);
    v51 = fn_005272b0(0x44);
    if (!v51) {
        goto L00526a9b;
    }
    v52 = v51->fn_0047d3c0();
    goto L00526a9d;
L00526a9b:
    v52 = 0;
L00526a9d:
    ((int (__stdcall *)(S1 *))g_00541bd8)(v52);
    v52->f3c = v50->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v50);
    fn_0047e390(v52, v49->f1c, v49->f20);
L00526ad8:
    return fn_00527626();
}
