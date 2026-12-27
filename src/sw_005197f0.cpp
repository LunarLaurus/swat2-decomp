// 0x005197f0 OPEN flags=/O2 size=1572
// OPEN: DIFFERENT size differs: the object's function "?fn_005197f0@@YAXPAUS1@@@Z" is 1344 bytes, declared 1572; DISTANCE order=187 size=228 slots=1 regs_local=19 regs_eval=0 bytes=732
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int fn_00431a50(S2 *, int, int); int fn_00474140(S2 *, S1 *, int); int fn_00474750(S2 *, S1 *, int); int fn_004756f0(S2 *, S1 *, int); S3 *fn_0048a640(void); int fn_004ce9d0(S2 *, int, int); int fn_00515f60(S2 *, S1 *, S3 *); S2 *fn_00518c60(int); int fn_00520f80(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[69]; S1 *f118; int unk11c[25]; int f180; int fn_00442860(int, int); };
struct S3 { int fn_0048a6b0(int, int); };
struct S4 { int f0; S1 *f4; int f8; int unkc; S1 *f10; };
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541c08;
extern int g_00541d2c;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00572a70;
extern int g_00572aa0;
extern int g_00572b00;
extern int g_00572bd0;
extern int g_005739f8;
extern int g_00573a30;
extern int g_00573ae8;
extern int g_00573be8;
extern int g_00573c50;
extern int g_00573c68;
extern int g_00573cc8;
extern int g_00573d00;
extern int g_00573d48;
extern int g_00573d80;
extern int g_00573de0;
extern int g_00573e10;
extern int g_00574048;
extern int g_00574140;
extern int g_00574170;
extern int g_00574200;
extern int g_005746e0;
extern int g_00574768;
extern int g_005747a0;
extern int g_005747b8;
extern int g_00574808;
extern int g_00574820;
extern int g_00574928;
extern int g_00574940;
extern int g_00574958;
extern int g_00574ab0;
extern int g_00574b50;
extern int g_00574b68;
extern int g_00574c18;
extern int g_00574c30;
extern int g_00574ce8;
extern int g_00574e18;
extern int g_00574e50;
extern int g_00574e68;
extern int g_00574ee8;
extern int g_00574f20;
extern int g_00574f68;
extern int g_00574fa0;
extern int g_00575050;
extern int g_00575270;
extern int g_005752a8;
extern int g_005752f0;
extern int g_00575730;
extern int g_00575a50;
extern int g_00586258;
extern int g_00586270;
extern int g_005bf618;
extern int g_005bf648;
extern int g_005bf690;
extern int g_005d08e8;
extern int g_005d0900;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_005277d6(int);
int fn_005277dc(void);

void fn_005197f0(S1 *p1)
{
    S1 *v0;
    S1 *v1;
    S2 *v2;
    S1 *v3;
    S1 *v4;
    int v5;
    int v6;
    S1 *v7;
    int v8;
    S1 *v9;
    S1 *v10;
    int v11;
    S1 *v12;
    S1 *v13;
    int v14;
    S1 *v15;
    int v16;
    S1 *v17;
    S3 *v18;
    S1 *v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    S4 loc20;

L005197f0:
    fn_00527776();
    loc20.f10 = 0;
    fn_005277dc();
    fn_005277d6(((int (__stdcall *)(int, S1 *))g_00541d2c)(0x38, 0));
    v0 = fn_005272b0(0x188);
    v1 = p1;
    p1 = v0;
    if (!v0) {
        goto L00519867;
    }
L00519857:
    v2 = v0->fn_00518c60(loc20.f0);
    goto L00519869;
L00519867:
    v2 = 0;
L00519869:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v2->vf26();
    ((int (__stdcall *)(S1 *))g_00541bdc)(v1);
    ((int (__stdcall *)(int, int))g_00541c08)(0x29, 0xc0);
    ((int (__stdcall *)(S2 *))g_00541d30)(v2);
    ((int (*)(void))g_00541be0)();
    if (((char (__stdcall *)(S1 *, S1 *))g_00541d98)(0, 0) != 1) {
        goto L005198bf;
    }
L005198a9:
    v2->f180 = 2;
    ((int (__stdcall *)(int, int))g_00541d9c)(0x26, 2);
L005198bf:
    v3 = fn_005272b0(0x1c);
    p1 = v3;
    if (!v3) {
        goto L005198ee;
    }
L005198d8:
    fn_005277a0(0xa);
    v3->f0 = (int)&g_00542fc8;
    p1 = v3;
    goto L005198f2;
L005198ee:
    p1 = 0;
L005198f2:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v4 = fn_005272b0(0x28);
    loc20.f4 = v4;
    if (!v4) {
        goto L0051991e;
    }
L0051990d:
    v5 = v4->fn_00431a50(v2, (int)&g_00574e68, 0x13);
    goto L00519920;
L0051991e:
    v5 = 0;
L00519920:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    p1->fn_00520f80(v5);
    v6 = g_00541d98;
    if (((char (__stdcall *)(S1 *, S1 *))v6)(0, 0) != 2) {
        goto L005199a3;
    }
L0051993e:
    v7 = fn_005272b0(0x3c);
    loc20.f4 = v7;
    if (!v7) {
        goto L00519966;
    }
L00519955:
    v8 = v7->fn_004ce9d0(v2, (int)&g_005bf618, 0x15);
    goto L00519968;
L00519966:
    v8 = 0;
L00519968:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    p1->fn_00520f80(v8);
    v9 = fn_005272b0(0x20);
    loc20.f4 = v9;
    if (!v9) {
        goto L00519a73;
    }
L00519993:
    v16 = v9->fn_00474140(v2, 0, 0x10);
    goto L00519a75;
L005199a3:
    if (((char (__stdcall *)(S1 *, S1 *))v6)(0, 0) != 1) {
        goto L00519a0b;
    }
L005199ad:
    v10 = fn_005272b0(0x3c);
    loc20.f4 = v10;
    if (!v10) {
        goto L005199d5;
    }
L005199c4:
    v11 = v10->fn_004ce9d0(v2, (int)&g_005bf618, 0x15);
    goto L005199d7;
L005199d5:
    v11 = 0;
L005199d7:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    p1->fn_00520f80(v11);
    v12 = fn_005272b0(0x24);
    loc20.f4 = v12;
    if (!v12) {
        goto L00519a73;
    }
L005199fe:
    v16 = v12->fn_00474750(v2, 0, 0x10);
    goto L00519a75;
L00519a0b:
    if (((char (__stdcall *)(S1 *, S1 *))v6)(0, 0) != 6) {
        goto L00519a81;
    }
L00519a15:
    v13 = fn_005272b0(0x3c);
    loc20.f4 = v13;
    if (!v13) {
        goto L00519a3d;
    }
L00519a2c:
    v14 = v13->fn_004ce9d0(v2, (int)&g_005bf648, 0x15);
    goto L00519a3f;
L00519a3d:
    v14 = 0;
L00519a3f:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    p1->fn_00520f80(v14);
    v15 = fn_005272b0(0x20);
    loc20.f4 = v15;
    if (!v15) {
        goto L00519a73;
    }
L00519a66:
    v16 = v15->fn_004756f0(v2, 0, 0x10);
    goto L00519a75;
L00519a73:
    v16 = 0;
L00519a75:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    p1->fn_00520f80(v16);
L00519a81:
    v17 = fn_005272b0(8);
    loc20.f4 = v17;
    if (!v17) {
        goto L00519aa3;
    }
L00519a98:
    v18 = v17->fn_0048a640();
    goto L00519aa5;
L00519aa3:
    v18 = 0;
L00519aa5:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v18->fn_0048a6b0(0x13, (int)&g_005d0900);
    v18->fn_0048a6b0(0xb, (int)&g_00574940);
    v18->fn_0048a6b0(0x5d, (int)&g_00574958);
    v18->fn_0048a6b0(0x15, (int)&g_00574200);
    v18->fn_0048a6b0(0xa, (int)&g_00574768);
    v18->fn_0048a6b0(0x34, (int)&g_00575a50);
    v18->fn_0048a6b0(0x14, (int)&g_005d08e8);
    v18->fn_0048a6b0(0x11, (int)&g_00586258);
    v18->fn_0048a6b0(0x12, (int)&g_00586270);
    v18->fn_0048a6b0(0x35, (int)&g_00573d80);
    v18->fn_0048a6b0(0xd, (int)&g_00572b00);
    v18->fn_0048a6b0(0xe, (int)&g_00574c18);
    v18->fn_0048a6b0(0x5e, (int)&g_00575730);
    v18->fn_0048a6b0(0xf, (int)&g_00574c30);
    v18->fn_0048a6b0(6, (int)&g_00573ae8);
    v18->fn_0048a6b0(0x1f, (int)&g_00574048);
    v18->fn_0048a6b0(0x20, (int)&g_00574ab0);
    v18->fn_0048a6b0(0x21, (int)&g_00574f20);
    v18->fn_0048a6b0(0x36, (int)&g_00574ee8);
    v18->fn_0048a6b0(0x22, (int)&g_00574f68);
    v18->fn_0048a6b0(0x23, (int)&g_00575270);
    v18->fn_0048a6b0(0x1d, (int)&g_00574808);
    v18->fn_0048a6b0(0x19, (int)&g_00575050);
    v18->fn_0048a6b0(0x3e, (int)&g_00572aa0);
    v18->fn_0048a6b0(0x1c, (int)&g_00574b50);
    v18->fn_0048a6b0(0x1e, (int)&g_00574b68);
    v18->fn_0048a6b0(0x45, (int)&g_005752f0);
    v18->fn_0048a6b0(0x37, (int)&g_00573d00);
    v18->fn_0048a6b0(0x33, (int)&g_00573be8);
    v18->fn_0048a6b0(0x4a, (int)&g_00572bd0);
    v18->fn_0048a6b0(0x47, (int)&g_00573c50);
    v18->fn_0048a6b0(0x48, (int)&g_00573c68);
    v18->fn_0048a6b0(1, (int)&g_00572a70);
    v18->fn_0048a6b0(0x28, (int)&g_00574e18);
    v18->fn_0048a6b0(0x4c, (int)&g_00574fa0);
    v18->fn_0048a6b0(0x32, (int)&g_005bf690);
    v18->fn_0048a6b0(0x4d, (int)&g_00574ce8);
    v18->fn_0048a6b0(9, (int)&g_00573cc8);
    v18->fn_0048a6b0(0x4f, (int)&g_005746e0);
    v18->fn_0048a6b0(0x42, (int)&g_00573e10);
    v18->fn_0048a6b0(0x38, (int)&g_00573de0);
    v18->fn_0048a6b0(0x3b, (int)&g_00574e50);
    v18->fn_0048a6b0(0x4b, (int)&g_00574140);
    v18->fn_0048a6b0(0x55, (int)&g_00574820);
    v18->fn_0048a6b0(0x44, (int)&g_00574170);
    v18->fn_0048a6b0(2, (int)&g_005739f8);
    v18->fn_0048a6b0(3, (int)&g_00573a30);
    v18->fn_0048a6b0(0x57, (int)&g_005747a0);
    v18->fn_0048a6b0(0x58, (int)&g_005747b8);
    v18->fn_0048a6b0(0x5b, (int)&g_00573d48);
    v18->fn_0048a6b0(0x5c, (int)&g_005752a8);
    v18->fn_0048a6b0(0x52, (int)&g_00574928);
    v19 = fn_005272b0(0x28);
    loc20.f4 = v19;
    if (!v19) {
        goto L00519da8;
    }
L00519d98:
    v20 = v19->fn_00515f60(v2, p1, v18);
    goto L00519daa;
L00519da8:
    v20 = 0;
L00519daa:
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 0;
    v2->fn_00442860(v20, 1);
    v2->vf33(v21);
    ((int (__stdcall *)(int, int))g_00541bf0)(v23, v22);
    if (!v24) {
        goto L00519de7;
    }
L00519ddf:
    v2->f118 = 0;
    goto L00519dee;
L00519de7:
    v2->vf23();
L00519dee:
    fn_005275de();
    return;
}
