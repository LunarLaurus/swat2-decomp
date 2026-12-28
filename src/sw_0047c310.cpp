// 0x0047c310 OPEN flags=/O2 /GX size=1873
// OPEN: DIFFERENT size differs: the object's function "?fn_0047c310@S2@@QAEHXZ" is 1760 bytes, declared 1873; DISTANCE order=160 size=113 slots=3 regs_local=28 regs_eval=106 bytes=1238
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
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[251]; int f3ec; int f3f0; int f3f4; int unk3f8; int unk3fc; int unk400; int f404; int f408; int f40c; S10 *f410; int fn_0047c310(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[93]; S6 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int fn_0048fd10(void); };
struct S6 { int unk0[73]; S7 *f124; S7 *f128; S7 *f12c; S7 *f130; S7 *f134; S7 *f138; S7 *f13c; S7 *f140; };
struct S7 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S8 { int unk0[15]; int f3c; };
struct S9 { S10 *fn_0047d3c0(void); };
struct S10 { int unk0[15]; int f3c; };
struct S11 { int f0; int f4; };
struct S12 { int f0; int f4; int f8; int fc; };
struct S13 { int unk0; S17 *f4; int unk8; int unkc; int unk10; };
struct S14 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S15 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int f30; };
struct S16 { S8 *fn_0047df10(int); };
struct S17 { int f0; int f4; int f8; int fc; int f10; };
extern S16 *g_005d24d0;
extern S3 *g_005d2fa0;
int fn_004011e0(int, int);
S4 *fn_00401aa0(int);
int fn_00402750(int, S13 *);
int fn_00404590(int);
int fn_00440420(S4 *, int, int, int, int);
int fn_00444870(S7 *, int, int, int, int, int);
int fn_0047e390(S10 *, int, int);
S9 *fn_005272b0(int);
int fn_00527626(void);
int fn_0052762c(void);

int S2::fn_0047c310(void)
{
    S3 *v0;
    S4 *v2;
    S4 *v3;
    S4 *v4;
    S5 *v5;
    S3 *v6;
    S6 *v7;
    S7 *v8;
    S4 *v9;
    int v10;
    S3 *v11;
    S6 *v12;
    S7 *v13;
    S4 *v14;
    int v15;
    S3 *v16;
    S6 *v17;
    S7 *v18;
    S4 *v19;
    int v20;
    S3 *v21;
    S6 *v22;
    S7 *v23;
    S4 *v24;
    int v25;
    S3 *v26;
    S6 *v27;
    S7 *v28;
    S4 *v29;
    int v30;
    S4 *v31;
    S8 *v32;
    S10 *v35;
    S4 *v36;
    S8 *v37;
    S10 *v39;
    S4 *v40;
    S8 *v41;
    S9 *v42;
    S10 *v43;
    int v44;
    S11 loc120;
    S12 loc112;
    S13 loc96;
    S14 loc76;
    S15 loc52;

    v0 = g_005d2fa0;
    if (v0->f1b8) {
        v44 = ((class CGame *)v0)->IsPlayerHost();
    } else {
        v44 = 1;
    }
    if (!v44) {
    } else {
        loc52.f0 = 0xe;
        loc52.f4 = 0xf;
        loc52.f8 = 0x11;
        loc52.fc = 0x15;
        loc52.f10 = 0x1a;
        loc52.f14 = 0x1b;
        loc52.f18 = 0x18;
        loc52.f1c = 0x19;
        loc52.f20 = 0x37;
        loc52.f24 = 0x1c;
        loc76.f0 = 0x10;
        loc76.f4 = 0x12;
        loc76.f8 = 0x13;
        loc76.fc = 0x14;
        loc76.f10 = 0x16;
        loc76.f14 = 0x17;
        loc112.f0 = 0x41;
        loc112.f4 = 0x3e;
        loc112.f8 = 0x40;
        loc112.fc = 0x3f;
        loc120.f0 = 0x35;
        loc120.f4 = 0x36;
        fn_0052762c();
        loc52.f30 = 0;
        fn_00402750(2, &loc96);
        v2 = fn_00401aa0(((int *)&loc76)[loc96.f4->f0]);
        fn_00444870(g_005d2fa0->f330->f138, v2->f1c, v2->f20, v2->f30, 0, 0);
        v3 = fn_00401aa0(((int *)&loc76)[loc96.f4->f4]);
        fn_00444870(g_005d2fa0->f330->f13c, v3->f1c, v3->f20, v3->f30, 0, 0);
        v4 = fn_00401aa0(7);
        fn_00444870(g_005d2fa0->f330->f140, v4->f1c, v4->f20, v4->f30, 0, 0);
        fn_00440420(fn_00401aa0(0x4b), 0xe, 0, 0, 0);
        fn_00401aa0(0x4c);
        v5->fn_0048fd10();
        if (g_005d2fa0->f474 == 1) {
            goto L0047ca37;
        }
        fn_00402750(5, &loc96);
        v6 = g_005d2fa0;
        v7 = v6->f330;
        v8 = v7->f128;
        v8->f3c = this->f3ec;
        v8->f44 = 3;
        v9 = fn_00401aa0(((int *)&loc52)[loc96.f4->f0]);
        v10 = fn_00444870(v8, v9->f1c, v9->f20, v9->f30, 0x4a, 0);
        v8->fn_005219a0(1, 0);
        v8->fn_005219a0(5, 0);
        v8->fn_005219a0(0xb, 0);
        v8->fn_005219a0(0x24, 0);
        fn_004011e0(v10, 0x24);
        v8->fn_005219a0(0xe, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f404])->fn_004e55b0(v10);
        v11 = g_005d2fa0;
        v12 = v11->f330;
        v13 = v12->f12c;
        v13->f3c = this->f3ec;
        v13->f44 = 4;
        v14 = fn_00401aa0(((int *)&loc52)[loc96.f4->f4]);
        v15 = fn_00444870(v13, v14->f1c, v14->f20, v14->f30, 0x4b, 0);
        v13->fn_005219a0(5, 0);
        v13->fn_005219a0(0xf, 0);
        v13->fn_005219a0(0xf, 0);
        v13->fn_005219a0(0x24, 0);
        fn_004011e0(v15, 0x24);
        v13->fn_005219a0(0xe, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f404])->fn_004e55b0(v15);
        v16 = g_005d2fa0;
        v17 = v16->f330;
        v18 = v17->f124;
        v18->f3c = this->f3f0;
        v18->f44 = 3;
        v19 = fn_00401aa0(((int *)&loc52)[loc96.f4->f8]);
        v20 = fn_00444870(v18, v19->f1c, v19->f20, v19->f30, 0x49, 0);
        v18->fn_005219a0(5, 0);
        v18->fn_005219a0(0xb, 0);
        v18->fn_005219a0(0x24, 0);
        fn_004011e0(v20, 0x24);
        v18->fn_005219a0(0xe, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f408])->fn_004e55b0(v20);
        v21 = g_005d2fa0;
        v22 = v21->f330;
        v23 = v22->f130;
        v23->f3c = this->f3f0;
        v23->f44 = 4;
        v24 = fn_00401aa0(((int *)&loc52)[loc96.f4->fc]);
        v25 = fn_00444870(v23, v24->f1c, v24->f20, v24->f30, 0x4c, 0);
        v23->fn_005219a0(1, 0);
        v23->fn_005219a0(5, 0);
        v23->fn_005219a0(0x24, 0);
        fn_004011e0(v25, 0x24);
        v23->fn_005219a0(0xe, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f408])->fn_004e55b0(v25);
        v26 = g_005d2fa0;
        v27 = v26->f330;
        v28 = v27->f134;
        v28->f3c = this->f3f4;
        v28->f44 = 3;
        v29 = fn_00401aa0(((int *)&loc52)[loc96.f4->f10]);
        v30 = fn_00444870(v28, v29->f1c, v29->f20, v29->f30, 0x4d, 0);
        v28->fn_005219a0(1, 0);
        v28->fn_005219a0(0xf, 0);
        v28->fn_005219a0(0xf, 0);
        v28->fn_005219a0(0x24, 0);
        fn_004011e0(v30, 0x24);
        v28->fn_005219a0(0xe, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f40c])->fn_004e55b0(v30);
        fn_00402750(4, &loc96);
        v31 = fn_00401aa0(((int *)&loc112)[loc96.f4->f0]);
        v32 = g_005d24d0->fn_0047df10(0x16);
        v42 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 1;
        if (v42) {
            v35 = v42->fn_0047d3c0();
        } else {
            v35 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v35);
        v35->f3c = v32->f3c;
        ((class CDataObject *)v35)->TransferProperties((class CDataObject *)v32);
        fn_00404590(fn_0047e390(v35, v31->f1c, v31->f20));
        v36 = fn_00401aa0(((int *)&loc112)[loc96.f4->f4]);
        v37 = g_005d24d0->fn_0047df10(0x16);
        v42 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 2;
        if (!v42) {
            goto L0047c957;
        }
        v39 = v42->fn_0047d3c0();
        goto L0047c959;
L0047c957:
        v39 = 0;
L0047c959:
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v39);
        v39->f3c = v37->f3c;
        ((class CDataObject *)v39)->TransferProperties((class CDataObject *)v37);
        fn_00404590(fn_0047e390(v39, v36->f1c, v36->f20));
        fn_00402750(2, &loc96);
        v40 = fn_00401aa0(((int *)&loc120)[loc96.f4->f0]);
        v41 = g_005d24d0->fn_0047df10(0x21);
        v42 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 3;
        if (v42) {
            v43 = v42->fn_0047d3c0();
        } else {
            v43 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
        *(char *)((char *)&loc52 + 48) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v43);
        v43->f3c = v41->f3c;
        ((class CDataObject *)v43)->TransferProperties((class CDataObject *)v41);
        fn_0047e390(v43, v40->f1c, v40->f20);
        this->f410 = v43;
L0047ca37:
        loc52.f30 = -1;
        v44 = fn_00527626();
    }
    return v44;
}
