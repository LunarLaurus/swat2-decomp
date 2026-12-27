// 0x004c7450 OPEN flags=/O2 size=1180
// OPEN: DIFFERENT size differs: the object's function "?fn_004c7450@S5@@QAEHXZ" is 1088 bytes, declared 1180; DISTANCE order=73 size=92 slots=3 regs_local=25 regs_eval=29 bytes=843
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
struct S3 { int fn_004e55b0(int); };
struct S4 { S1 *fn_0047d3c0(void); };
struct S5 { int unk0[202]; int f328; int unk32c; int unk330; int f334; int unk338[47]; int f3f4; int fn_004c7450(void); int fn_004c78f0(int, int, int); int fn_0050d870(int, int, int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S7 { int unk0[110]; int f1b8; int unk1bc[101]; int f350; int unk354[68]; S13 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S8 { int fn_005219a0(int, int); };
struct S9 { int unk0; int f4; int unk8; int unkc; int unk10; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S11 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int unk44; int f48; };
struct S12 { S2 *fn_0047df10(int); };
struct S13 { int f0; };
extern int g_00541aac;
extern int g_00541b4c;
extern int g_00541bd8;
extern S12 *g_005d24d0;
extern S7 *g_005d2fa0;
S6 *fn_00401aa0(int);
int fn_00402750(int, S9 *);
int fn_00444870(S8 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
int fn_0050e9a0(void);
S4 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S5::fn_004c7450(void)
{
    S5 *v0;
    int v1;
    int v2;
    S6 *v3;
    S2 *v4;
    S1 *v7;
    S4 *v9;
    S6 *v10;
    S7 *v11;
    int v12;
    S8 *v13;
    int v14;
    S7 *v15;
    int v17;
    int v18;
    S6 *v19;
    S7 *v20;
    int v21;
    S8 *v22;
    int v23;
    S7 *v24;
    int v26;
    int v27;
    int v28;
    S6 *v29;
    int v30;
    S7 *v31;
    int v33;
    int v34;
    S6 *v35;
    int v36;
    S7 *v37;
    S9 loc120;
    S10 loc100;
    S11 loc76;

    v0 = this;
    loc76.f0 = 0x14;
    loc76.f4 = 0x16;
    loc76.f8 = 0x15;
    loc76.fc = 0x17;
    loc76.f10 = 0x18;
    loc76.f14 = 0x19;
    loc76.f18 = 0x1a;
    loc76.f1c = 0x1b;
    loc76.f20 = 0xd;
    loc76.f24 = 0xf;
    loc76.f28 = 0xe;
    loc76.f2c = 0x11;
    loc76.f30 = 0x10;
    loc76.f34 = 0x13;
    loc76.f38 = 0x12;
    loc76.f3c = 0xc;
    loc100.f0 = 0x1d;
    loc100.f4 = 0x1e;
    loc100.f8 = 0x1f;
    loc100.fc = 0x20;
    loc100.f10 = 0x21;
    loc100.f14 = 0x22;
    fn_0052762c();
    loc76.f48 = 0;
    if (!g_005d2fa0->f1b8) {
        v1 = 1;
L004c7550:
        if (!v1) {
            return fn_00527626();
        }
        fn_00402750(6, &loc120);
        v2 = 0;
L004c7567:
        v3 = fn_00401aa0(((int *)&loc100)[((int *)loc120.f4)[v2]]);
        v4 = g_005d24d0->fn_0047df10(v2 % 5 + 0x27);
        v9 = fn_005272b0(0x44);
        if (!v9) {
            v7 = 0;
L004c75bf:
            ((int (__stdcall *)(S1 *))g_00541bd8)(v7);
            v7->f3c = v4->f3c;
            ((int (__stdcall *)(S2 *))g_00541aac)(v4);
            fn_0047e390(v7, v3->f1c, v3->f20);
            v2 = v2 + 1;
            if (v2 < 3) {
                goto L004c7567;
            }
            fn_00402750(0x10, &loc120);
            v9 = 0;
            do {
                v10 = fn_00401aa0(((int *)&loc76)[((int *)loc120.f4)[(int)v9]]);
                v11 = g_005d2fa0;
                v12 = v11->f350;
                v13 = (S8 *)((int *)v12)[(int)v9 + 75];
                v13->fn_005219a0(1, 0);
                v13->fn_005219a0(0x24, 0);
                v14 = fn_00444870(v13, v10->f1c, v10->f20, v10->f30, 0, 0);
                v15 = g_005d2fa0;
                if (v15->f474 != 1) {
                    ((S3 *)((int *)v15->f464)[v0->f3f4])->fn_004e55b0(v14);
                }
                v9 = (S4 *)((int)v9 + 1);
            } while ((int)v9 < 4);
            v18 = (int)v9 * 4;
            for (v17 = 0x13c; v17 < 0x144; v17 = v17 + 4, v18 = v18 + 4) {
                v19 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v18)]);
                v20 = g_005d2fa0;
                v21 = v20->f350;
                v22 = (S8 *)*(int *)(v21 + v17);
                v22->fn_005219a0(1, 0);
                v22->fn_005219a0(0x24, 0);
                v23 = fn_00444870(v22, v19->f1c, v19->f20, v19->f30, 0, 0);
                v24 = g_005d2fa0;
                if (v24->f474 != 1) {
                    ((S3 *)((int *)v24->f464)[v0->f3f4])->fn_004e55b0(v23);
                }
            }
            v26 = (int)v9 + 2;
            v27 = v26 * 4;
            for (v28 = 0x144; v28 < 0x15c; v28 = v28 + 4, v27 = v27 + 4) {
                v29 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v27)]);
                v30 = fn_00444870((S8 *)*(int *)(g_005d2fa0->f350 + v28), v29->f1c, v29->f20, v29->f30, 0, 0);
                v31 = g_005d2fa0;
                if (v31->f474 != 1) {
                    ((S3 *)((int *)v31->f464)[v0->f3f4])->fn_004e55b0(v30);
                }
            }
            v33 = (v26 + 6) * 4;
            for (v34 = 0x15c; v34 < 0x16c; v34 = v34 + 4, v33 = v33 + 4) {
                v35 = fn_00401aa0(((int *)&loc76)[*(int *)(loc120.f4 + v33)]);
                v36 = fn_00444870((S8 *)*(int *)(g_005d2fa0->f350 + v34), v35->f1c, v35->f20, v35->f30, 0, 0);
                v37 = g_005d2fa0;
                if (v37->f474 == 1) {
                    goto L004c783e;
                }
                ((S3 *)((int *)v37->f464)[v0->f3f4])->fn_004e55b0(v36);
                v37 = g_005d2fa0;
L004c783e:
                ;
            }
            if (v37->f474 != 1) {
                fn_0050e9a0();
                v0->fn_0050d870(3, 1, v0->f328);
                v0->fn_0050d870(6, 3, v0->f334);
                v0->fn_004c78f0(v0->f328, 3, g_005d2fa0->f464->f0);
                v0->fn_004c78f0(v0->f334, 6, g_005d2fa0->f464->f0);
            }
            return fn_00527626();
        }
        v7 = v9->fn_0047d3c0();
        goto L004c75bf;
    }
    v1 = ((int (*)(void))g_00541b4c)();
    goto L004c7550;
}
