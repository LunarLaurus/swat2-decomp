// 0x004c27a0 OPEN flags=/O2 size=1416
// OPEN: DIFFERENT size differs: the object's function "?fn_004c27a0@S4@@QAEHXZ" is 1280 bytes, declared 1416; DISTANCE order=121 size=136 slots=0 regs_local=4 regs_eval=52 bytes=950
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
typedef struct S18 S18;
typedef struct S19 S19;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int fn_004e55b0(int); };
struct S4 { int unk0[251]; int f3ec; int f3f0; int unk3f4; int unk3f8; int f3fc; int f400; int f404; int f408; int unk40c; S1 *f410; S1 *f414; S8 *f418; S8 *f41c; S8 *f420; S5 *f424; S5 *f428; S5 *f42c; S5 *f430; S5 *f434; S5 *f438; S5 *f43c; S5 *f440; S5 *f444; S5 *f448; S5 *f44c; int fn_004c27a0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int unk0[110]; int f1b8; int unk1bc[93]; S7 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S7 { int unk0[81]; S8 *f144; S8 *f148; S8 *f14c; int unk150[60]; S8 *f240; S8 *f244; };
struct S8 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S9 { S1 *fn_0047d3c0(void); };
struct S10 { S9 *f0; };
struct S11 { int unk0; S19 *f4; int unk8; int unkc; int unk10; };
struct S12 { int f0; };
struct S13 { int f0; };
struct S14 { int f0; };
struct S15 { int f0; };
struct S16 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int unk44; int f48; };
struct S17 { S2 *fn_0047df10(int); };
struct S18 { int f0; };
struct S19 { int f0; int f4; };
extern int g_00541aac;
extern int g_00541b0c;
extern int g_00541b4c;
extern int g_00541bd8;
extern int g_00541cd4;
extern int g_00541d9c;
extern int g_005abcd4;
extern S17 *g_005d24d0;
extern S6 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00444870(S8 *, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
S9 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527626(void);
int fn_0052762c(void);
S18 *__stdcall fn_005277c4(int);

int S4::fn_004c27a0(void)
{
    int v0;
    S5 *v1;
    S5 *v2;
    S5 *v3;
    S6 *v4;
    S7 *v5;
    S8 *v6;
    S5 *v7;
    S2 *v8;
    S9 *v9;
    S1 *v10;
    S5 *v11;
    S2 *v12;
    S9 *v13;
    S1 *v14;
    S5 *v15;
    S6 *v16;
    S7 *v17;
    S8 *v18;
    int v19;
    S5 *v20;
    S6 *v21;
    S7 *v22;
    S8 *v23;
    int v24;
    S10 loc116;
    S11 loc112;
    S12 loc92;
    S13 loc88;
    S14 loc84;
    S15 loc80;
    S16 loc76;

    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
    } else {
        loc92.f0 = 0x12;
        loc88.f0 = 0x17;
        loc84.f0 = 0x18;
        loc80.f0 = 0x2f;
        loc76.f0 = 0x30;
        loc76.f4 = 0xd;
        loc76.f8 = 0xe;
        loc76.fc = 0xf;
        loc76.f10 = 0x29;
        loc76.f14 = 0x2a;
        loc76.f18 = 0x10;
        loc76.f1c = 0x13;
        loc76.f20 = 0x14;
        loc76.f24 = 0x2b;
        loc76.f28 = 0x2c;
        loc76.f2c = 0x11;
        loc76.f30 = 0x15;
        loc76.f34 = 0x16;
        loc76.f38 = 0x2d;
        loc76.f3c = 0x2e;
        fn_0052762c();
        loc76.f48 = 0;
        fn_00402750(4, &loc112);
        this->f404 = loc112.f4->f0;
        this->f408 = loc112.f4->f4;
        v1 = fn_00401aa0(((int *)&loc88)[loc112.f4->f4 * 5]);
        fn_00444870(g_005d2fa0->f330->f244, v1->f1c, v1->f20, v1->f30, 0, 0);
        v2 = fn_00401aa0(((int *)&loc84)[this->f408 * 5]);
        fn_00444870(g_005d2fa0->f330->f240, v2->f1c, v2->f20, v2->f30, 0, 0);
        v3 = fn_00401aa0(((int *)&loc84)[this->f404 * 5]);
        v4 = g_005d2fa0;
        v5 = v4->f330;
        v6 = v5->f14c;
        fn_00444870(v6, v3->f1c, v3->f20, v3->f30, 0, 0);
        this->f420 = v6;
        if (g_005d2fa0->f474 == 1) {
            goto L004c2d01;
        }
        this->f424 = fn_00401aa0(0x46);
        this->f428 = fn_00401aa0(0x47);
        this->f42c = fn_00401aa0(0x42);
        this->f430 = fn_00401aa0(0x48);
        this->f434 = fn_00401aa0(0x43);
        this->f438 = fn_00401aa0(0x49);
        this->f43c = fn_00401aa0(0x44);
        this->f440 = fn_00401aa0(0x4a);
        this->f444 = fn_00401aa0(0x45);
        this->f448 = fn_00401aa0(0x5d);
        this->f44c = fn_00401aa0(0x5e);
        v7 = fn_00401aa0(((int *)&loc80)[this->f404 * 5]);
        v8 = g_005d24d0->fn_0047df10(0x2c);
        v9 = fn_005272b0(0x44);
        loc116.f0 = v9;
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 1;
        if (v9) {
            v10 = v9->fn_0047d3c0();
        } else {
            v10 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        ((int (__stdcall *)(S1 *))g_00541bd8)(v10);
        v10->f3c = v8->f3c;
        ((int (__stdcall *)(S2 *))g_00541aac)(v8);
        fn_0047e390(v10, v7->f1c, v7->f20);
        this->f410 = v10;
        v11 = fn_00401aa0(((int *)&loc76)[this->f404 * 5]);
        v12 = g_005d24d0->fn_0047df10(0x22);
        v13 = fn_005272b0(0x44);
        loc116.f0 = v13;
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 2;
        if (!v13) {
            goto L004c2b1c;
        }
        v14 = v13->fn_0047d3c0();
        goto L004c2b1e;
L004c2b1c:
        v14 = 0;
L004c2b1e:
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        ((int (__stdcall *)(S1 *))g_00541bd8)(v14);
        v14->f3c = v12->f3c;
        ((int (__stdcall *)(S2 *))g_00541aac)(v12);
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 3;
        ((int (__stdcall *)(int, int))g_00541b0c)(1, fn_005277c4((int)&g_005abcd4)->f0);
        // STAND-IN: unknown type, value read or written at +0x48, the structure is unknown
        *(char *)((char *)&loc76 + 72) = 0;
        fn_005275de();
        ((int (__stdcall *)(int, int))g_00541cd4)(0xf, 0xf133);
        fn_0047e390(v14, v11->f1c, v11->f20);
        this->f414 = v14;
        v15 = fn_00401aa0(((int *)&loc92)[this->f404 * 5]);
        v16 = g_005d2fa0;
        v17 = v16->f330;
        v18 = v17->f144;
        v18->f3c = this->f3ec;
        v18->f44 = 3;
        v19 = fn_00444870(v18, v15->f1c, v15->f20, v15->f30, 0x51, 0);
        v18->fn_005219a0(1, 0);
        v18->fn_005219a0(5, 0);
        v18->fn_005219a0(0xf, 0);
        v18->fn_005219a0(0xf, 0);
        v18->fn_005219a0(0xa, 1);
        v18->fn_005219a0(9, 1);
        v18->fn_005219a0(0x24, 0);
        fn_004011e0(v19, 0x24);
        v18->fn_005219a0(0xe, 0);
        this->f41c = v18;
        ((S3 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v19);
        v20 = fn_00401aa0(((int *)&loc88)[this->f404 * 5]);
        v21 = g_005d2fa0;
        v22 = v21->f330;
        v23 = v22->f148;
        v23->f3c = this->f3f0;
        v23->f44 = 3;
        ((int (__stdcall *)(int, int))g_00541d9c)(0, 7);
        v24 = fn_00444870(v23, v20->f1c, v20->f20, v20->f30, 0x52, 0);
        v23->fn_005219a0(1, 0);
        this->f418 = v23;
        ((S3 *)((int *)g_005d2fa0->f464)[this->f400])->fn_004e55b0(v24);
L004c2d01:
        loc76.f48 = -1;
        v0 = fn_00527626();
    }
    return v0;
}
