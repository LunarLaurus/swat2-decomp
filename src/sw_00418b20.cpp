// 0x00418b20 OPEN flags=/O2 size=969
// OPEN: DIFFERENT size differs: the object's function "?fn_00418b20@S5@@QAEPAUS6@@XZ" is 688 bytes, declared 969; DISTANCE order=243 size=281 slots=0 regs_local=26 regs_eval=18 bytes=526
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
struct S1 { int unk0[23]; int f5c; };
struct S2 { int f0; int f4; int f8; int unkc; int f10; };
struct S3 { int fn_00442860(int, int); };
struct S4 { S6 *f0; int unk4; };
struct S5 { int unk0; int unk4; S7 *f8; int unkc; S6 *f10; S6 *f14; S6 *f18; int f1c; int f20; int f24; int f28; int f2c; S3 *f30; unsigned char f34; S6 *fn_00418b20(void); };
struct S6 { int f0; int fn_00411710(S7 *, int, int, int, int); int fn_00419230(S5 *); S6 *fn_0043f0a0(S5 *); S6 *fn_0043f260(S5 *, int, int); S3 *fn_00442580(void); S6 *fn_0048a640(void); int fn_00515f60(S3 *, S6 *, S6 *); int fn_00521840(int); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual S9 *vf38(int, int); int unk4[86]; short unk15c; unsigned char f15e; };
struct S8 { int unk0[114]; int f1c8; };
struct S9 { S10 *f0; };
struct S10 { int unk0[17]; int f44; };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00542fe0;
extern int g_005740f0;
extern S8 *g_005d2fa0;
int fn_00401000(S7 *, int, int);
int fn_004ce370(int, int, int, int);
int __stdcall fn_00503db0(int);
S6 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S6 *S5::fn_00418b20(void)
{
    int v0;
    int v1;
    int v2;
    S6 *v3;
    S6 *v4;
    S7 *v5;
    int v6;
    S6 *v7;
    S3 *v8;
    S6 *v9;
    int v10;
    S6 *v11;
    S6 *v12;
    S6 *v13;
    S6 *v14;
    S6 *v15;
    int v16;
    int v17;
    S6 *v18;
    S6 *v19;
    int v20;
    S6 *v21;
    int v22;
    S6 *v23;
    S4 loc28;
    S2 loc20;

L00418b20:
    v0 = g_00541d98;
    v1 = g_00541d94;
    v2 = 0;
    if (!g_005d2fa0->f1c8) {
        goto L00418b9b;
    }
L00418b5f:
    if (!((S1 * (*)(void))v1)()->f5c) {
        goto L00418b73;
    }
L00418b6b:
    if (((char (__stdcall *)(int, int))v0)(0, 0) == 0x11) {
        goto L00418b9b;
    }
L00418b73:
    fn_00503db0(6);
    this->f14 = (S6 *)1;
    this->f18 = (S6 *)1;
    return (S6 *)1;
L00418b9b:
    if (fn_00401000(this->f8, 0x11, 0) != 0) {
        goto L00418bcc;
    }
L00418bae:
    this->f14 = (S6 *)1;
    this->f18 = (S6 *)1;
    return (S6 *)1;
L00418bcc:
    ((int (*)(void))v1)();
    if (this->f34 != 0) {
        goto L00418bf3;
    }
L00418bda:
    this->f34 = 1;
    this->f8->f15e = ((char (__stdcall *)(int, int))v0)(0x1a, 0) != 0;
L00418bf3:
    if (((char (__stdcall *)(int, int))v0)(0x1a, 0) != 0) {
        goto L00418c52;
    }
L00418bfe:
    v3 = fn_005272b0(0x14);
    v4 = v3;
    loc20.f10 = 0;
    if (!v3) {
        goto L00418c3a;
    }
L00418c16:
    v3->f0 = (int)&g_00542fe0;
    this->f10 = v3;
    return v3->fn_0043f0a0(this);
L00418c3a:
    this->f10 = 0;
    return v3;
L00418c52:
    v5 = this->f8;
    ((int (__stdcall *)(S2 *))g_00541d18)(&loc20);
    v6 = fn_004ce370(loc20.f0, loc20.f4, this->f1c, this->f20);
    ((int (__stdcall *)(int))g_00541c20)(v6);
    this->f2c = ((int (__stdcall *)(int))v5->vf38((int)this + 0x28, (int)this + 0x24)->f0->f44)(v6) - 1;
    ((int (__stdcall *)(int))g_00541c2c)(v6);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v7 = fn_005272b0(0x11c);
    v4 = v7;
    if (!v7) {
        goto L00418cdd;
    }
L00418cd4:
    v8 = v7->fn_00442580();
    goto L00418cdf;
L00418cdd:
    v8 = 0;
L00418cdf:
    loc20.f10 = -1;
    this->f30 = v8;
    v9 = fn_005272b0(0x60);
    v4 = v9;
    if (!v9) {
        goto L00418d10;
    }
L00418d03:
    v10 = v9->fn_00521840(0);
    goto L00418d12;
L00418d10:
    v10 = 0;
L00418d12:
    loc20.f10 = -1;
    ((int (__stdcall *)(int))g_00541bd8)(v10);
    ((int (__stdcall *)(int))g_00541bdc)(v10);
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 0x10);
    ((int (__stdcall *)(S3 *))g_00541d30)(this->f30);
    ((int (*)(void))g_00541be0)();
    v11 = fn_005272b0(0x28);
    v12 = v11;
    if (!v11) {
        goto L00418dfe;
    }
L00418d70:
    v13 = fn_005272b0(8);
    v4 = v13;
    v2 = 1;
    if (!v13) {
        goto L00418d9c;
    }
L00418d8f:
    v4 = v13->fn_0048a640();
    goto L00418da4;
L00418d9c:
    v4 = 0;
L00418da4:
    v14 = fn_005272b0(0x1c);
    loc28.f0 = v14;
    v2 = 3;
    if (!v14) {
        goto L00418dde;
    }
L00418dcd:
    fn_005277a0(0xa);
    v14->f0 = (int)&g_00542fc8;
    v15 = v14;
    goto L00418de0;
L00418dde:
    v15 = 0;
L00418de0:
    v16 = v11->fn_00515f60(this->f30, v15, v4);
    v17 = -1;
    goto L00418e00;
L00418dfe:
    v16 = 0;
    v17 = -1;
L00418e00:
    loc20.f10 = v17;
    this->f30->fn_00442860(v16, 0);
    ((int (__stdcall *)(int))g_00541bec)((int)&g_005740f0);
    ((int (__stdcall *)(S4 *))g_00541d18)(&loc28);
    v18 = fn_005272b0(0x18);
    loc28.f0 = v18;
    if (!v18) {
        goto L00418ed1;
    }
L00418e4b:
    v19 = fn_005272b0(0x18);
    v12 = v19;
    v2 |= 4;
    if (!v19) {
        goto L00418e79;
    }
L00418e6d:
    v20 = v19->fn_00419230(this);
    goto L00418e7b;
L00418e79:
    v20 = 0;
L00418e7b:
    v21 = fn_005272b0(0x38);
    v12 = v21;
    v2 |= 8;
    if (!v21) {
        goto L00418ebb;
    }
L00418ea5:
    v22 = v21->fn_00411710(v5, 0, this->f28, 0, this->f24);
    goto L00418ebd;
L00418ebb:
    v22 = 0;
L00418ebd:
    v23 = v18->fn_0043f260(this, v22, v20);
    goto L00418ed3;
L00418ed1:
    v23 = 0;
L00418ed3:
    this->f10 = v23;
    return v23;
}
