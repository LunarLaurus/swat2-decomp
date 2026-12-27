// 0x00439e80 OPEN flags=/O2 size=2068
// OPEN: DIFFERENT size differs: the object's function "?fn_00439e80@S6@@QAEDXZ" is 1728 bytes, declared 2068; DISTANCE order=495 size=340 slots=1 regs_local=21 regs_eval=38 bytes=1323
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
struct S1 { int f0; int f4; };
struct S2 { S9 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; };
struct S6 { int unk0; int unk4; S7 *f8; int unkc; int f10; int f14; int unk18; int f1c; int f20; int f24; int f28; int unk2c; int f30; S13 *f34; int f38; unsigned char f3c; char fn_00439e80(void); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual S13 *vf31(S5 *); int unk4[27]; int f70; S14 *fn_00442850(void); int fn_00523b20(int, int); int fn_00523f70(int, int, int, int, int); int fn_00524320(int, int, int); int fn_005248b0(int); int fn_00525000(void); };
struct S8 { int unk0[87]; int f15c; int unk160[26]; int f1c8; };
struct S9 { int f0; S10 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00411710(S7 *, int, int, int, int); int fn_0043f0a0(S6 *); int fn_0043f260(S6 *, int, S9 *); };
struct S10 { int fn_00407b70(int); int fn_00407d30(int, int); };
struct S11 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004af5c0(void); int fn_004b0040(void); int fn_004b08a0(void); int fn_004b0d00(S7 *); int fn_004b1700(void); int fn_004b1be0(void); int fn_004b2e30(void); };
struct S12 { int fn_0051ace0(int, int); };
struct S13 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S14 { int unk0; int unk4; int unk8; int unkc; S15 *f10; };
struct S15 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern unsigned char g_0043a5e0[];
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d24;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00541ed0;
extern int g_00545a98;
extern int g_00575370;
extern int g_00575384;
extern int g_00575398;
extern int g_005753a4;
extern int g_005d09e0;
extern S8 *g_005d2fa0;
extern S12 *g_005d313c;
int fn_00401020(int, int, int);
char fn_004ce300(int);
int fn_004ce8b0(S7 *, int, int);
int __stdcall fn_0050cfa0(S7 *, int, int);
int fn_00524fb0(void);
S9 *fn_005272b0(int);

char S6::fn_00439e80(void)
{
    int v0;
    S7 *v1;
    int v2;
    unsigned char v5;
    unsigned char v6;
    unsigned char v7;
    S8 *v8;
    int v9;
    S10 *v12;
    S1 *v13;
    S9 *v14;
    S3 *v16;
    int v17;
    int v18;
    S2 *v24;
    S4 *v25;
    S10 *v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    S5 *v39;
    S7 *v40;
    int v41;
    S9 *v42;
    S9 *v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
    unsigned char v50;
    S2 loc488;
    S2 loc480;
    S11 loc472;

    v0 = 0;
    v1 = this->f8;
    v2 = ((int (*)(void))g_00541d94)();
    v30 = g_00541d98;
    v50 = 0;
    v5 = 0;
    v6 = ((char (__stdcall *)(int, int))v30)(0, 0);
    v7 = ((char (__stdcall *)(int, int))v30)(0, 0);
    v8 = g_005d2fa0;
    if (!(char)!(v6 - 1)) {
        goto L00439efa;
    }
    if (!v8->f1c8) {
        goto L00439f07;
    }
L00439efa:
    if (!(char)!v7) {
        goto L00439f16;
    }
    if (v8->f1c8 != 1) {
        goto L00439f16;
    }
L00439f07:
    if (!fn_004ce300(v2)) {
        goto L00439f3c;
    }
    goto L00439f37;
L00439f16:
    v9 = fn_00401020(v2, 0xd, 0);
    if (v9 != 0) {
        goto L00439f37;
    }
    if (!fn_00401020(v2, 0xe, v9)) {
        goto L00439f3c;
    }
L00439f37:
    v5 = 1;
L00439f3c:
    if (v1->fn_00525000() != 0) {
        goto L00439f56;
    }
    if (!fn_00524fb0()) {
        goto L00439f5b;
    }
L00439f56:
    v50 = 1;
L00439f5b:
    if (!v5) {
        goto L00439f77;
    }
    if (v50 != 0) {
        goto L00439f77;
    }
    this->f14 = 1;
    goto L0043a595;
L00439f77:
    if (((char (__stdcall *)(int, int))v30)(0, 0) != 3) {
        goto L0043a014;
    }
    if (!g_005d2fa0->f1c8) {
        goto L0043a185;
    }
    v14 = fn_005272b0(0x80);
    if (!v14) {
        goto L00439fd8;
    }
    v12 = v14->fn_00407530((int)&g_005753a4, 0, 0, 0, 0, 0, 0, 1);
    goto L00439fda;
L00439fd8:
    v12 = 0;
L00439fda:
    loc472.f1d4 = -1;
    v13 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc488);
    v12->fn_00407d30(v13->f0, v13->f4);
    v12->fn_00407b70(1);
    v29 = -1;
    v30 = g_00541d98;
    goto L0043a188;
L0043a014:
    if (((char (__stdcall *)(int, int))v30)(0, 0) != 4) {
        goto L0043a085;
    }
    v14 = fn_005272b0(0x80);
    if (!v14) {
        goto L0043a05e;
    }
    v26 = v14->fn_00407530((int)&g_00575398, 0, 0, 0, 0, 0, 0, 1);
    goto L0043a060;
L0043a05e:
    v26 = 0;
L0043a060:
    v16 = ((S3 * (__stdcall *)(S2 *))g_00541d18)(&loc488);
    v27 = v16->f0;
    v28 = v16->f4;
    goto L0043a16a;
L0043a085:
    if (v5 != 0) {
        goto L0043a185;
    }
    v17 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v18 = v17 & 0xffff;
    if ((unsigned int)v18 > 147) {
        goto L0043a185;
    }
    switch (v18) {
    case 0:
    case 1:
    case 2:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
        goto L0043a0b8;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
        goto L0043a10a;
    }
L0043a0b8:
    v14 = fn_005272b0(0x80);
    if (v14) {
        v26 = v14->fn_00407530((int)&g_00575384, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v26 = 0;
    }
    v24 = &loc488;
    goto L0043a15a;
L0043a10a:
    v14 = fn_005272b0(0x80);
    if (!v14) {
        goto L0043a148;
    }
    v26 = v14->fn_00407530((int)&g_00575370, 0, 0, 0, 0, 0, 0, 1);
    goto L0043a14a;
L0043a148:
    v26 = 0;
L0043a14a:
    v24 = &loc480;
L0043a15a:
    v25 = ((S4 * (__stdcall *)(S2 *))g_00541d18)(v24);
    v27 = v25->f0;
    v28 = v25->f4;
L0043a16a:
    v26->fn_00407d30(v27, v28);
    v26->fn_00407b70(1);
    v29 = -1;
    v30 = g_00541d98;
    goto L0043a188;
L0043a185:
    v29 = -1;
L0043a188:
    this->f8->fn_00442850()->f10->f14 = 0x7f;
    if (v50 != 0) {
        goto L0043a359;
    }
    v31 = ((int (__stdcall *)(int, int))v30)(0, 0);
    v32 = v31 & 0xff;
    if ((unsigned int)v32 > 7) {
        goto L0043a359;
    }
    switch (v32) {
    case 0:
        goto L0043a2ec;
    case 1:
        goto L0043a1f9;
    case 2:
    case 6:
        goto L0043a24f;
    case 3:
    case 4:
        goto L0043a359;
    case 5:
        goto L0043a272;
    case 7:
        goto L0043a1c3;
    }
L0043a1c3:
    if (!((char (__stdcall *)(int, int))v30)(0x1b, 0)) {
        goto L0043a1e4;
    }
    (&loc472)->fn_004b0040();
    loc472.f1d4 = v29;
    goto L0043a359;
L0043a1e4:
    (&loc472)->fn_004af5c0();
    loc472.f1d4 = v29;
    goto L0043a359;
L0043a1f9:
    (&loc472)->fn_004b1700();
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        goto L0043a22a;
    default:
        goto L0043a2e3;
    }
L0043a22a:
    this->f14 = 1;
    v50 = (char)this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    goto L0043a595;
L0043a24f:
    (&loc472)->fn_004b08a0();
    v33 = (&loc472)->fn_004b0d00(this->f8);
    goto L0043a293;
L0043a272:
    (&loc472)->fn_004b1be0();
    v33 = (&loc472)->fn_004b0d00(this->f8);
L0043a293:
    switch (v33) {
    case 2:
        goto L0043a29e;
    case 1:
        goto L0043a2be;
    default:
        goto L0043a2e3;
    }
L0043a29e:
    this->f14 = 1;
    v50 = (char)this->f8->fn_00524320(0x7530, 1, 0xeb);
    goto L0043a595;
L0043a2be:
    this->f14 = 1;
    v50 = (char)this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    goto L0043a595;
L0043a2e3:
    loc472.f1d4 = v29;
    goto L0043a359;
L0043a2ec:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0043a359;
    }
    (&loc472)->fn_004b2e30();
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        goto L0043a325;
    default:
        goto L0043a34a;
    }
L0043a325:
    this->f14 = 1;
    v50 = (char)this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    goto L0043a595;
L0043a34a:
    loc472.f1d4 = v29;
    loc472.f0 = (int)&g_00541ed0;
L0043a359:
    v34 = this->f24;
    v35 = v34 - 0;
    v36 = 0;
    if (!v35) {
        goto L0043a38a;
    }
    switch (v35) {
    case 2:
        goto L0043a36c;
    case 1:
        goto L0043a37b;
    default:
        v37 = 0;
        goto L0043a392;
    }
L0043a36c:
    v36 = 0xea60;
    v37 = 0x14;
    goto L0043a392;
L0043a37b:
    v36 = 0xea60;
    v37 = 0xa;
    goto L0043a392;
L0043a38a:
    v36 = 0xea60;
    v37 = 0;
L0043a392:
    this->f8->fn_00442850()->f10->f14 = 0xeb;
    if (!v37) {
        goto L0043a43e;
    }
    if (v5 != 0) {
        goto L0043a43e;
    }
    v38 = fn_004ce8b0(this->f8, v37, 0);
    if (v38 > 0) {
        goto L0043a3fe;
    }
    fn_0050cfa0(this->f8, this->f28, 0x33);
    this->f14 = 1;
    v50 = (char)this->f8->fn_005248b0(0xfa);
    goto L0043a595;
L0043a3fe:
    if (v38 > g_005d09e0) {
        goto L0043a43e;
    }
    fn_0050cfa0(this->f8, this->f28, 0x34);
    this->f14 = 1;
    v50 = (char)this->f8->fn_00523b20(0x2710, 0xf5);
    goto L0043a595;
L0043a43e:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x17, 1);
    if (!v50) {
        goto L0043a462;
    }
    if (!v5) {
        goto L0043a462;
    }
    if (v50 != 0) {
        goto L0043a576;
    }
L0043a462:
    v39 = (S5 *)((int)this + 0x2c);
    this->f34 = v1->vf31(v39);
    v40 = this->f8;
    v41 = v40->f70;
    this->f30 = v41;
    ((int (__stdcall *)(int))g_00541c2c)(v41);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v42 = fn_005272b0(0x18);
    loc480.f0 = v42;
    if (!v42) {
        goto L0043a562;
    }
    v14 = fn_005272b0(0x14);
    v0 = 1;
    if (!v14) {
        goto L0043a4eb;
    }
    v14->fn_0043f0a0(this);
    v14->f0 = (int)&g_00545a98;
    goto L0043a4f3;
L0043a4eb:
    v14 = 0;
L0043a4f3:
    v44 = fn_005272b0(0x38);
    loc488.f0 = v44;
    v0 = 3;
    if (!v44) {
        goto L0043a545;
    }
    v45 = v39->f0;
    v46 = v44->fn_00411710(v1, 0, this->f34->vf17(this->f30) - 1, 0, v45);
    goto L0043a547;
L0043a545:
    v46 = 0;
L0043a547:
    v47 = v42->fn_0043f260(this, v46, v14);
    goto L0043a564;
L0043a562:
    v47 = 0;
L0043a564:
    this->f10 = v47;
    this->f3c = 1;
L0043a576:
    if (!this) {
        goto L0043a57f;
    }
    v48 = (int)this + 4;
    goto L0043a581;
L0043a57f:
    v48 = 0;
L0043a581:
    v49 = g_005d313c->fn_0051ace0(v48, v36);
    this->f38 = v49;
    v50 = (char)v49;
L0043a595:
    return v50;
}
