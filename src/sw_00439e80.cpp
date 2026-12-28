// 0x00439e80 OPEN flags=/O2 /GX size=2068
// OPEN: DIFFERENT size differs: the object's function "?fn_00439e80@S6@@QAEXXZ" is 1712 bytes, declared 2068; DISTANCE order=479 size=356 slots=2 regs_local=20 regs_eval=28 bytes=1297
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
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { S9 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; };
struct S6 { int unk0; int unk4; S7 *f8; int unkc; int f10; int f14; int unk18; int f1c; int f20; int f24; int f28; int unk2c; int f30; S13 *f34; int f38; unsigned char f3c; void fn_00439e80(void); };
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
extern int g_00541d18;
extern int g_00541d98;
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

void S6::fn_00439e80(void)
{
    int v0;
    S7 *v1;
    S7 *v2;
    int v3;
    int v4;
    unsigned char v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    S8 *v9;
    int v10;
    S9 *v11;
    S9 *v12;
    S10 *v13;
    S1 *v14;
    S9 *v15;
    S10 *v16;
    S3 *v17;
    int v18;
    int v19;
    S9 *v20;
    S10 *v21;
    S9 *v22;
    S10 *v23;
    S10 *v24;
    S2 *v25;
    S4 *v26;
    S10 *v27;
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
    int v39;
    S5 *v40;
    S7 *v41;
    int v42;
    S9 *v43;
    S9 *v44;
    S9 *v45;
    int v46;
    int v47;
    int v48;
    int v49;
    S2 loc488;
    S2 loc480;
    S11 loc472;

L00439e80:
    v0 = 0;
    v1 = this->f8;
    v2 = v1;
    v3 = (int)((class CGraphicalObject *)v1)->GetProperties();
    v4 = g_00541d98;
    v5 = 0;
    v6 = 0;
    v7 = (int)((class CDataObject *)v3)->GetByteProperty(0, 0);
    v8 = (int)((class CDataObject *)v3)->GetByteProperty(0, 0);
    v9 = g_005d2fa0;
    if (!(char)!(v7 - 1)) {
        goto L00439efa;
    }
L00439ef0:
    if (!v9->f1c8) {
        goto L00439f07;
    }
L00439efa:
    if (!(char)!v8) {
        goto L00439f16;
    }
L00439efe:
    if (v9->f1c8 != 1) {
        goto L00439f16;
    }
L00439f07:
    if (!fn_004ce300(v3)) {
        goto L00439f3c;
    }
L00439f14:
    goto L00439f37;
L00439f16:
    v10 = fn_00401020(v3, 0xd, 0);
    if (v10 != 0) {
        goto L00439f37;
    }
L00439f27:
    if (!fn_00401020(v3, 0xe, v10)) {
        goto L00439f3c;
    }
L00439f37:
    v6 = 1;
L00439f3c:
    if (v2->fn_00525000() != 0) {
        goto L00439f56;
    }
L00439f4b:
    if (!fn_00524fb0()) {
        goto L00439f5b;
    }
L00439f56:
    v5 = 1;
L00439f5b:
    if (!v6) {
        goto L00439f77;
    }
L00439f63:
    if (v5 != 0) {
        goto L00439f77;
    }
L00439f6b:
    this->f14 = 1;
    goto L0043a595;
L00439f77:
    if ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) != 3) {
        goto L0043a014;
    }
L00439f87:
    if (!g_005d2fa0->f1c8) {
        goto L0043a185;
    }
L00439f9a:
    v11 = fn_005272b0(0x80);
    v12 = v11;
    if (!v11) {
        goto L00439fd8;
    }
L00439fba:
    v13 = v11->fn_00407530((int)&g_005753a4, 0, 0, 0, 0, 0, 0, 1);
    goto L00439fda;
L00439fd8:
    v13 = 0;
L00439fda:
    loc472.f1d4 = -1;
    v14 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc488);
    v13->fn_00407d30(v14->f0, v14->f4);
    v13->fn_00407b70(1);
    v30 = -1;
    v31 = g_00541d98;
    goto L0043a188;
L0043a014:
    if ((int)((class CDataObject *)v3)->GetByteProperty(0, 0) != 4) {
        goto L0043a085;
    }
L0043a020:
    v15 = fn_005272b0(0x80);
    v12 = v15;
    if (!v15) {
        goto L0043a05e;
    }
L0043a040:
    v16 = v15->fn_00407530((int)&g_00575398, 0, 0, 0, 0, 0, 0, 1);
    goto L0043a060;
L0043a05e:
    v16 = 0;
L0043a060:
    v17 = ((S3 * (__stdcall *)(S2 *))g_00541d18)(&loc488);
    v27 = v16;
    v28 = v17->f0;
    v29 = v17->f4;
    goto L0043a16a;
L0043a085:
    if (v6 != 0) {
        goto L0043a185;
    }
L0043a08d:
    v18 = (int)((class CDataObject *)v3)->GetWordProperty(0x1c, 0);
    v19 = v18 & 0xffff;
    if ((unsigned int)v19 > 147) {
        goto L0043a185;
    }
L0043a0a9:
    switch (v19) {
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
    v22 = fn_005272b0(0x80);
    v12 = v22;
    if (!v22) {
        goto L0043a0f6;
    }
L0043a0d8:
    v23 = v22->fn_00407530((int)&g_00575384, 0, 0, 0, 0, 0, 0, 1);
    goto L0043a0f8;
L0043a0f6:
    v23 = 0;
L0043a0f8:
    v24 = v23;
    v25 = &loc488;
    goto L0043a15a;
L0043a10a:
    v20 = fn_005272b0(0x80);
    v12 = v20;
    if (!v20) {
        goto L0043a148;
    }
L0043a12a:
    v21 = v20->fn_00407530((int)&g_00575370, 0, 0, 0, 0, 0, 0, 1);
    goto L0043a14a;
L0043a148:
    v21 = 0;
L0043a14a:
    v24 = v21;
    v25 = &loc480;
L0043a15a:
    v26 = ((S4 * (__stdcall *)(S2 *))g_00541d18)(v25);
    v27 = v24;
    v28 = v26->f0;
    v29 = v26->f4;
L0043a16a:
    v27->fn_00407d30(v28, v29);
    v27->fn_00407b70(1);
    v30 = -1;
    v31 = g_00541d98;
    goto L0043a188;
L0043a185:
    v30 = -1;
    v31 = v4;
L0043a188:
    this->f8->fn_00442850()->f10->f14 = 0x7f;
    if (v5 != 0) {
        goto L0043a359;
    }
L0043a1a6:
    v32 = ((int (__stdcall *)(int, int))v31)(0, 0);
    v33 = v32 & 0xff;
    if ((unsigned int)v33 > 7) {
        goto L0043a359;
    }
L0043a1bc:
    switch (v33) {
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
    if (!((char (__stdcall *)(int, int))v31)(0x1b, 0)) {
        goto L0043a1e4;
    }
L0043a1cf:
    (&loc472)->fn_004b0040();
    loc472.f1d4 = v30;
    goto L0043a359;
L0043a1e4:
    (&loc472)->fn_004af5c0();
    loc472.f1d4 = v30;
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
    this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    this->f14 = 1;
    goto L0043a595;
L0043a24f:
    (&loc472)->fn_004b08a0();
    v34 = (&loc472)->fn_004b0d00(this->f8);
    goto L0043a293;
L0043a272:
    (&loc472)->fn_004b1be0();
    v34 = (&loc472)->fn_004b0d00(this->f8);
L0043a293:
    switch (v34) {
    case 2:
        goto L0043a29e;
    case 1:
        goto L0043a2be;
    default:
        goto L0043a2e3;
    }
L0043a29e:
    this->f8->fn_00524320(0x7530, 1, 0xeb);
    this->f14 = 1;
    goto L0043a595;
L0043a2be:
    this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    this->f14 = 1;
    goto L0043a595;
L0043a2e3:
    loc472.f1d4 = v30;
    goto L0043a359;
L0043a2ec:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0043a359;
    }
L0043a2fc:
    (&loc472)->fn_004b2e30();
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        goto L0043a325;
    default:
        goto L0043a34a;
    }
L0043a325:
    this->f8->fn_00523f70(this->f1c, this->f20, 1, 0xeb, 6);
    this->f14 = 1;
    goto L0043a595;
L0043a34a:
    loc472.f1d4 = v30;
    loc472.f0 = (int)&g_00541ed0;
L0043a359:
    v35 = this->f24;
    v36 = v35 - 0;
    v37 = 0;
    if (!v36) {
        goto L0043a38a;
    }
L0043a366:
    switch (v36) {
    case 2:
        goto L0043a36c;
    case 1:
        goto L0043a37b;
    default:
        v38 = 0;
        goto L0043a392;
    }
L0043a36c:
    v37 = 0xea60;
    v38 = 0x14;
    goto L0043a392;
L0043a37b:
    v37 = 0xea60;
    v38 = 0xa;
    goto L0043a392;
L0043a38a:
    v37 = 0xea60;
    v38 = 0;
L0043a392:
    this->f8->fn_00442850()->f10->f14 = 0xeb;
    if (!v38) {
        goto L0043a43e;
    }
L0043a3ac:
    if (v6 != 0) {
        goto L0043a43e;
    }
L0043a3b8:
    v39 = fn_004ce8b0(this->f8, v38, 0);
    if (v39 > 0) {
        goto L0043a3fe;
    }
L0043a3cb:
    fn_0050cfa0(this->f8, this->f28, 0x33);
    this->f8->fn_005248b0(0xfa);
    this->f14 = 1;
    goto L0043a595;
L0043a3fe:
    if (v39 > g_005d09e0) {
        goto L0043a43e;
    }
L0043a406:
    fn_0050cfa0(this->f8, this->f28, 0x34);
    this->f8->fn_00523b20(0x2710, 0xf5);
    this->f14 = 1;
    goto L0043a595;
L0043a43e:
    ((class CDataObject *)v3)->SetProperty(0x17, (unsigned char)1);
    if (!v5) {
        goto L0043a462;
    }
L0043a452:
    if (!v6) {
        goto L0043a462;
    }
L0043a45a:
    if (v5 != 0) {
        goto L0043a576;
    }
L0043a462:
    v40 = (S5 *)((int)this + 0x2c);
    this->f34 = v2->vf31(v40);
    v41 = this->f8;
    v42 = v41->f70;
    this->f30 = v42;
    ((class CGraphicalObject *)v2)->ChangeLoop(v42);
    ((class CGraphicalObject *)v2)->ChangeCel(0);
    v43 = fn_005272b0(0x18);
    loc480.f0 = v43;
    if (!v43) {
        goto L0043a562;
    }
L0043a4b3:
    v44 = fn_005272b0(0x14);
    v12 = v44;
    v0 = 1;
    if (!v44) {
        goto L0043a4eb;
    }
L0043a4d7:
    v44->fn_0043f0a0(this);
    v44->f0 = (int)&g_00545a98;
    v12 = v44;
    goto L0043a4f3;
L0043a4eb:
    v12 = 0;
L0043a4f3:
    v45 = fn_005272b0(0x38);
    loc488.f0 = v45;
    v0 = 3;
    if (!v45) {
        goto L0043a545;
    }
L0043a522:
    v46 = v40->f0;
    v47 = v45->fn_00411710(v2, 0, this->f34->vf17(this->f30) - 1, 0, v46);
    goto L0043a547;
L0043a545:
    v47 = 0;
L0043a547:
    v48 = v43->fn_0043f260(this, v47, v12);
    goto L0043a564;
L0043a562:
    v48 = 0;
L0043a564:
    this->f10 = v48;
    this->f3c = 1;
L0043a576:
    if (!this) {
        goto L0043a57f;
    }
L0043a57a:
    v49 = (int)this + 4;
    goto L0043a581;
L0043a57f:
    v49 = 0;
L0043a581:
    this->f38 = g_005d313c->fn_0051ace0(v49, v37);
L0043a595:
    return;
}
