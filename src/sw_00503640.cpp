// 0x00503640 OPEN flags=/O2 size=1717
// OPEN: DIFFERENT size differs: the object's function "?fn_00503640@@YAPAUS2@@PAUS1@@@Z" is 1520 bytes, declared 1717; DISTANCE order=121 size=197 slots=3 regs_local=11 regs_eval=37 bytes=879
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int unk4[14]; int f3c; int unk40; int f44; int fn_00431a50(S2 *, int, int); int fn_00433bc0(S2 *, int, int); int fn_00474990(S2 *, int, int); int fn_00475030(S2 *, int, int); S5 *fn_0048a640(void); int fn_004ce9d0(S2 *, int, int); S2 *fn_00503510(int); int fn_00515f60(S2 *, S1 *, S5 *); int fn_00520f80(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[69]; int f118; int unk11c; int unk120; int unk124; int f128; int unk12c; int f130; int f134; int f138; int f13c; int f140; int f144; int f148; int f14c; int f150; int fn_00442860(int, int); int fn_00524f20(S4 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0[74]; int f128; int f12c; int f130; int f134; int f138; int f13c; int f140; int f144; int f148; int f14c; int f150; int fn_00524ea0(S2 *); };
struct S5 { int fn_0048a6b0(int, int); };
struct S6 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; };
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541c08;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572aa0;
extern int g_00572b00;
extern int g_00572b48;
extern int g_005739f8;
extern int g_00573a70;
extern int g_00573a88;
extern int g_00573ae8;
extern int g_00573bb0;
extern int g_00573be8;
extern int g_00573c14;
extern int g_00573c50;
extern int g_00573c68;
extern int g_00573cc8;
extern int g_00573d48;
extern int g_00573d80;
extern int g_00573d98;
extern int g_00573de0;
extern int g_00573df8;
extern int g_00573e10;
extern int g_00574000;
extern int g_00574048;
extern int g_005740c0;
extern int g_00574140;
extern int g_00574170;
extern int g_00574678;
extern int g_00574768;
extern int g_00574808;
extern int g_00574820;
extern int g_00574870;
extern int g_00574928;
extern int g_00574940;
extern int g_00574958;
extern int g_00574970;
extern int g_00574a70;
extern int g_00574ab0;
extern int g_00574ae8;
extern int g_00574b50;
extern int g_00574bb8;
extern int g_00574c18;
extern int g_00574c30;
extern int g_00574c48;
extern int g_00574cb0;
extern int g_00574e18;
extern int g_00574e50;
extern int g_00574e68;
extern int g_00574ee8;
extern int g_00574fa0;
extern int g_00574fd8;
extern int g_005752a8;
extern int g_005752d8;
extern int g_005752f0;
extern int g_005753b8;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_00586270;
extern int g_005bf600;
extern int g_005bf690;
extern int g_005d08e8;
extern int g_005d0900;
extern S6 *g_005d2fa0;
S4 *fn_0046f900(S1 *, int, int, int, int);
S1 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S2 *fn_00503640(S1 *p1)
{
    S1 *v0;
    S2 *v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S4 *v7;
    S1 *v8;
    S1 *v9;
    S1 *v11;
    int v12;
    S1 *v13;
    int v14;
    int v15;
    S1 *v16;
    int v17;
    S1 *v18;
    S1 *v19;
    int v20;
    S1 *v21;
    S5 *v22;
    S1 *v23;
    int v24;

    v0 = fn_005272b0(0x184);
    if (!v0) {
        goto L00503685;
    }
    v1 = v0->fn_00503510((int)&g_00573c14);
    goto L00503687;
L00503685:
    v1 = 0;
L00503687:
    v1->vf26();
    ((int (__stdcall *)(S1 *))g_00541bdc)(p1);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, 0xc0);
    ((int (__stdcall *)(S2 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    if (((S3 *)((int *)g_005d2fa0->f3d0)[p1->f3c])->f18 != 2) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (v2 != 0) {
        goto L005037ba;
    }
    if (((char (__stdcall *)(int, S1 *))g_00541d98)(0x4e, 0)) {
        v7 = fn_0046f900(0, v3 + 0x14, v5, v6, v4);
        v1->fn_00524f20(v7);
        ((int (__stdcall *)(int, int))g_00541d9c)(0x2c, 1);
        v7->fn_00524ea0(v1);
        v7->f128 = v1->f128;
        v7->f12c = v1->f128;
        v7->f13c = v1->f13c;
        v7->f140 = v1->f140;
        v7->f144 = v1->f144;
        v7->f148 = v1->f148;
        v7->f130 = v1->f130;
        v7->f134 = v1->f134;
        v7->f138 = v1->f138;
        v7->f14c = v1->f14c;
        v7->f150 = v1->f150;
    }
L005037ba:
    v8 = fn_005272b0(0x1c);
    v9 = p1;
    p1 = v8;
    if (!v8) {
        v8 = 0;
    } else {
        fn_005277a0(0xa);
        v8->f0 = (int)&g_00542fc8;
    }
    v11 = fn_005272b0(0x3c);
    p1 = v11;
    if (!v11) {
        goto L00503819;
    }
    v12 = v11->fn_004ce9d0(v1, (int)&g_005bf600, 0x15);
    goto L0050381b;
L00503819:
    v12 = 0;
L0050381b:
    v8->fn_00520f80(v12);
    v13 = fn_005272b0(0x1c);
    p1 = v13;
    if (v13) {
        v14 = v13->fn_00433bc0(v1, (int)&g_00572a70, 0x12);
    } else {
        v14 = 0;
    }
    v8->fn_00520f80(v14);
    v15 = v9->f44;
    if (v15 == 6) {
        goto L0050386d;
    }
    if (v15 != 7) {
        goto L005038a6;
    }
L0050386d:
    v16 = fn_005272b0(0x28);
    p1 = v16;
    if (v16) {
        v17 = v16->fn_00431a50(v1, (int)&g_00574e68, 0x13);
    } else {
        v17 = 0;
    }
    v8->fn_00520f80(v17);
L005038a6:
    if (!g_005d2fa0->f1c8) {
        goto L005038de;
    }
    v18 = fn_005272b0(0x20);
    p1 = v18;
    if (!v18) {
        goto L00503906;
    }
    v20 = v18->fn_00475030(v1, 0, 0x10);
    goto L00503908;
L005038de:
    v19 = fn_005272b0(0x24);
    p1 = v19;
    if (!v19) {
        goto L00503906;
    }
    v20 = v19->fn_00474990(v1, 0, 0x10);
    goto L00503908;
L00503906:
    v20 = 0;
L00503908:
    v8->fn_00520f80(v20);
    v21 = fn_005272b0(8);
    p1 = v21;
    if (!v21) {
        goto L00503939;
    }
    v22 = v21->fn_0048a640();
    goto L0050393b;
L00503939:
    v22 = 0;
L0050393b:
    v22->fn_0048a6b0(0x13, (int)&g_005d0900);
    v22->fn_0048a6b0(0xb, (int)&g_00574940);
    v22->fn_0048a6b0(0x5d, (int)&g_00574958);
    v22->fn_0048a6b0(0x15, (int)&g_005740c0);
    v22->fn_0048a6b0(0xa, (int)&g_00574768);
    v22->fn_0048a6b0(0x34, (int)&g_00575a50);
    v22->fn_0048a6b0(0x14, (int)&g_005d08e8);
    v22->fn_0048a6b0(0x11, (int)&g_00586258);
    v22->fn_0048a6b0(0x12, (int)&g_00586270);
    v22->fn_0048a6b0(0x35, (int)&g_00573d80);
    v22->fn_0048a6b0(0xd, (int)&g_00572b00);
    v22->fn_0048a6b0(0xe, (int)&g_00574c18);
    v22->fn_0048a6b0(0x5e, (int)&g_00575730);
    v22->fn_0048a6b0(0xf, (int)&g_00574c30);
    v22->fn_0048a6b0(6, (int)&g_00573ae8);
    v22->fn_0048a6b0(4, (int)&g_00572b48);
    v22->fn_0048a6b0(0x1f, (int)&g_00574048);
    v22->fn_0048a6b0(0xc, (int)&g_00574970);
    v22->fn_0048a6b0(0x18, (int)&g_005753b8);
    v22->fn_0048a6b0(9, (int)&g_00573cc8);
    v22->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v22->fn_0048a6b0(0x25, (int)&g_00573bb0);
    v22->fn_0048a6b0(7, (int)&g_00574cb0);
    v22->fn_0048a6b0(0x39, (int)&g_00573d98);
    v22->fn_0048a6b0(2, (int)&g_005739f8);
    v22->fn_0048a6b0(0x3b, (int)&g_00574e50);
    v22->fn_0048a6b0(0x26, (int)&g_00573a70);
    v22->fn_0048a6b0(0x3a, (int)&g_005752d8);
    v22->fn_0048a6b0(0x3c, (int)&g_00574ae8);
    v22->fn_0048a6b0(0x3d, (int)&g_00574678);
    v22->fn_0048a6b0(0x38, (int)&g_00573de0);
    v22->fn_0048a6b0(0x3f, (int)&g_00573df8);
    v22->fn_0048a6b0(0x42, (int)&g_00573e10);
    v22->fn_0048a6b0(0x43, (int)&g_00573a88);
    v22->fn_0048a6b0(0x45, (int)&g_005752f0);
    v22->fn_0048a6b0(0x33, (int)&g_00573be8);
    v22->fn_0048a6b0(0x48, (int)&g_00573c68);
    v22->fn_0048a6b0(0x47, (int)&g_00573c50);
    v22->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v22->fn_0048a6b0(5, (int)&g_00574bb8);
    v22->fn_0048a6b0(1, (int)&g_00572a70);
    v22->fn_0048a6b0(0x31, (int)&g_00574000);
    v22->fn_0048a6b0(0x28, (int)&g_00574e18);
    v22->fn_0048a6b0(0x20, (int)&g_00574ab0);
    v22->fn_0048a6b0(0x4b, (int)&g_00574140);
    v22->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v22->fn_0048a6b0(0x10, (int)&g_00574c48);
    v22->fn_0048a6b0(0x32, (int)&g_005bf690);
    v22->fn_0048a6b0(0x4e, (int)&g_00574a70);
    v22->fn_0048a6b0(0x44, (int)&g_00574170);
    v22->fn_0048a6b0(0x51, (int)&g_00574870);
    v22->fn_0048a6b0(0x55, (int)&g_00574820);
    v22->fn_0048a6b0(0x56, (int)&g_00574fd8);
    v22->fn_0048a6b0(0x1c, (int)&g_00574b50);
    v22->fn_0048a6b0(0x1d, (int)&g_00574808);
    v22->fn_0048a6b0(0x5b, (int)&g_00573d48);
    v22->fn_0048a6b0(0x5c, (int)&g_005752a8);
    v22->fn_0048a6b0(0x52, (int)&g_00574928);
    v23 = fn_005272b0(0x28);
    p1 = v23;
    if (v23) {
        v24 = v23->fn_00515f60(v1, v8, v22);
    } else {
        v24 = 0;
    }
    v1->fn_00442860(v24, 1);
    v1->vf33(v6);
    ((int (__stdcall *)(int, int))g_00541bf0)(v3, v5);
    if (!v4) {
        goto L00503cd9;
    }
    v1->f118 = 0;
    goto L00503ce0;
L00503cd9:
    v1->vf23();
L00503ce0:
    return v1;
}
