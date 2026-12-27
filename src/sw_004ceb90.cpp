// 0x004ceb90 OPEN flags=/O2 size=1276
// OPEN: DIFFERENT size differs: the object's function "?fn_004ceb90@S9@@QAEXXZ" is 1024 bytes, declared 1276; DISTANCE order=319 size=252 slots=5 regs_local=34 regs_eval=23 bytes=819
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
struct S1 { int f0; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; int f8; S10 *fc; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); virtual int vf10(void); S14 *f4; int unk8; S10 *fc; int unk10; int unk14; S15 *f18; int f1c; void fn_004ceb90(void); int fn_005163b0(void); };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int f4; int unk8; unsigned short fc; unsigned short fe; S11 *fn_00407530(int, S11 *, S11 *, S11 *, S11 *, S11 *, S11 *, int); int fn_0043eda0(S14 *); };
struct S11 { int fn_00407b70(int); int fn_00407d30(int, int); };
struct S12 { int f0; };
struct S13 { int unk0[87]; S16 *f15c; int unk160[62]; S17 *f258; };
struct S14 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual int vf44(void); int unk4[27]; int f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int f8c; int unk90[36]; int f120; int fn_00523b20(int, int); int fn_005248b0(int); int fn_00524be0(int, int, int, int); };
struct S15 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S16 { int unk0[71]; int f11c; int f120; int f124; int f128; };
struct S17 { int fn_0047cfa0(int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_0054e530;
extern int g_0054e538;
extern int g_00574e00;
extern int g_005d09e0;
extern S13 *g_005d2fa0;
int fn_00405b50(int, int);
char fn_004ce2a0(int);
int fn_004ce370(int, int, short, short);
int fn_004ce8b0(S14 *, int, int);
int fn_004ce970(int, S14 *);
int __stdcall fn_0050cfa0(S14 *, int, int);
S10 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);

void S9::fn_004ceb90(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S1 *v6;
    S2 *v7;
    S4 *v8;
    int v9;
    S6 *v10;
    int v11;
    int v12;
    S10 *v13;
    int v14;
    S10 *v15;
    int v16;
    S11 *v17;
    int v18;
    S7 *v19;
    int v20;
    int v22;
    S10 *v23;
    int v26;
    int v27;
    unsigned char v28;
    S3 loc28;
    S5 loc12;
    S12 loc4;

    v0 = g_00541d94;
    v1 = this->f18->f1c;
    v2 = ((int (*)(void))v0)();
    v3 = this->f4->f8c;
    v4 = g_00541d98;
    v5 = ((int (*)(void))v0)();
    this->f1c = this->f18->f20;
    if (!((char (__stdcall *)(int, int))v4)(0x40, 0)) {
        goto L004cec0d;
    }
    this->fn_005163b0();
    return;
L004cec0d:
    if (((char (__stdcall *)(int, int))v4)(0x18, 0) != 0) {
        goto L004cf06c;
    }
    if (!((char (__stdcall *)(int, int))v4)(1, 0)) {
        goto L004cf06c;
    }
    v6 = (S1 *)((int)this + 0x20);
    v7 = ((S2 * (__stdcall *)(S3 *, S1 *, int))g_00541d18)(&loc28, v6, 0);
    v8 = ((S4 * (__stdcall *)(S5 *, int, int))g_00541d18)(&loc12, v7->f0, v7->f4);
    if (fn_00405b50(v8->f0, v8->f4) == 0) {
        v6->f0 = 1;
    } else {
        if (!v6->f0) {
            goto L004cec8e;
        }
        if (((char (__stdcall *)(int, int))v4)(0x10, 0) != 5) {
            goto L004cec89;
        }
        v6->f0 = 0;
    }
L004cec89:
    if (v6->f0 != 0) {
        goto L004ceca2;
    }
L004cec8e:
    if (!((char (__stdcall *)(int, int))v4)(0x42, 0)) {
        goto L004ceca2;
    }
    v6->f0 = 1;
L004ceca2:
    if (!this->f1c) {
        goto L004cef50;
    }
    v9 = loc28.f4;
    if (!v9) {
        goto L004cecd6;
    }
    ((int (__stdcall *)(int, int))g_00541d94)(0, 0);
    if (((char (*)(void))v4)() != 0) {
        goto L004cecd6;
    }
    fn_004ce970(v9, this->f4);
L004cecd6:
    if (((char (__stdcall *)(int, int))v4)(0, 0) != 0) {
        goto L004cecf9;
    }
    g_005d2fa0->f258->fn_0047cfa0(1);
L004cecf9:
    if (((char (__stdcall *)(int, int))v4)(0, 0) == 7) {
        goto L004ced41;
    }
    if (!((char (__stdcall *)(int, int))v4)(0, 0)) {
        goto L004ced41;
    }
    if (((char (__stdcall *)(int, int))v4)(0, 0) == 2) {
        goto L004ced41;
    }
    if (((char (__stdcall *)(int, int))v4)(0, 0) == 1) {
        goto L004ced41;
    }
    if (((char (__stdcall *)(int, int))v4)(0, 0) == 6) {
        goto L004ced41;
    }
    if (((char (__stdcall *)(int, int))v4)(0, 0) != 5) {
        goto L004cedac;
    }
L004ced41:
    g_005d2fa0->f15c->f11c = 1;
    if (((char (__stdcall *)(int, int))v4)(0, 0) != 0) {
        goto L004ced71;
    }
    g_005d2fa0->f15c->f128 = 1;
L004ced71:
    if (((char (__stdcall *)(int, int))v4)(0, 0) != 7) {
        goto L004cedac;
    }
    g_005d2fa0->f15c->f120 = 1;
    if (((char (__stdcall *)(int, int))v4)(0x1b, 0) != 1) {
        goto L004cedac;
    }
    g_005d2fa0->f15c->f124 = 1;
L004cedac:
    v10 = ((S6 * (__stdcall *)(int))g_00541d18)((int)&loc4);
    v11 = v10->f0;
    v12 = v10->f4;
    loc28.f8 = this->f4->f70;
    if (!fn_004ce2a0(v2)) {
        goto L004cee64;
    }
    v13 = loc28.fc;
    if (loc28.f8 != fn_004ce370(v11, v12, v13->fc, v13->fe)) {
        goto L004cee64;
    }
    v14 = rand();
    if (((((v14 ^ (v14 >> 0x1f)) - (v14 >> 0x1f)) & 1) ^ (v14 >> 0x1f)) - (v14 >> 0x1f)) {
        goto L004cee64;
    }
    v15 = fn_005272b0(0x80);
    loc28.fc = v15;
    v16 = 0;
    if (!v15) {
        v17 = 0;
    } else {
        v17 = v15->fn_00407530((int)&g_00574e00, 0, 0, 0, 0, 0, 0, 1);
    }
    v16 = -1;
    v17->fn_00407d30(v11, v12);
    v17->fn_00407b70(1);
    this->f1c = 0;
L004cee64:
    if (!this->f4->f120) {
        goto L004ceeb0;
    }
    v18 = loc28.f4;
    v19 = ((S7 * (__stdcall *)(int, int))g_00541d18)((int)&loc4, this->f1c);
    this->f4->fn_00524be0(v18, v19->f0, v19->f4, v20);
    this->fn_005163b0();
    return;
L004ceeb0:
    this->vf10();
    v22 = fn_004ce8b0(this->f4, this->f1c, 1);
    if (v22 <= 0) {
        goto L004cef5f;
    }
    if (v22 <= g_005d09e0) {
        goto L004cefaa;
    }
    if (!this->f1c) {
        goto L004cf052;
    }
    this->f4->vf44();
    v23 = fn_005272b0(0x1c);
    loc28.fc = v23;
    v16 = 1;
    if (!v23) {
        goto L004cef2b;
    }
    v23->fn_0043eda0(this->f4);
    *(int *)v23 = (int)(S8 *)&g_0054e538;
    v23->f4 = (int)&g_0054e530;
    goto L004cef2d;
L004cef2b:
    v23 = 0;
L004cef2d:
    this->fc = v23;
    v16 = -1;
    v23->vf5();
    return;
L004cef50:
    v26 = ((int (__stdcall *)(int, int))v4)(1, 0);
    v27 = v26 & 0xff;
    if (v27 > 0) {
        goto L004cefa2;
    }
L004cef5f:
    fn_0050cfa0(this->f4, loc28.f4, 0x33);
    this->f4->fn_005248b0(0xfa);
    this->fn_005163b0();
    return;
L004cefa2:
    if (v27 > g_005d09e0) {
        goto L004ceff2;
    }
L004cefaa:
    this->f4->fn_00523b20(0x2710, 0xf5);
    fn_0050cfa0(this->f4, loc28.f4, 0x34);
    this->fn_005163b0();
    return;
L004ceff2:
    if (!this->f4->f120) {
        goto L004cf019;
    }
    this->fn_005163b0();
    return;
L004cf019:
    v28 = ((char (__stdcall *)(int, int))v4)(0, 0);
    if (v28 == ((char (__stdcall *)(int, int))v4)(0, 0)) {
        goto L004cf052;
    }
    this->vf10();
    this->vf9();
    return;
L004cf052:
    this->fn_005163b0();
    return;
L004cf06c:
    this->f4->fn_005248b0(0xfa);
}
