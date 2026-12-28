// 0x004bff60 OPEN flags=/O2 /GX size=2063
// OPEN: DIFFERENT size differs: the object's function "?fn_004bff60@S3@@QAEPAUS2@@XZ" is 2016 bytes, declared 2063; DISTANCE order=93 size=47 slots=0 regs_local=4 regs_eval=53 bytes=1449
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
class CDataObject;
class CDataObjectSet;
class CGame;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e55b0(int); };
struct S2 { S9 *fn_0047d6d0(void); };
struct S3 { int unk0[251]; int f3ec; int f3f0; int f3f4; int f3f8; int f3fc; int f400; int unk404; int unk408; int unk40c; int f410; int f414; int f418; int f41c; int f420; int f424; int f428; int unk42c; int unk430; S7 *f434; S2 *fn_004bff60(void); int fn_004c0810(void); };
struct S4 { int unk0[110]; int f1b8; int unk1bc[93]; S6 *f330; int unk334[39]; int f3d0; int unk3d4[36]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S2 *f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { int unk0[110]; S7 *f1b8; S7 *f1bc; S7 *f1c0; S7 *f1c4; S7 *f1c8; S7 *f1cc; int unk1d0[12]; S7 *f200; S7 *f204; S7 *f208; S7 *f20c; };
struct S7 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S8 { int unk0[15]; int f3c; };
struct S9 { int unk0[15]; int f3c; };
struct S10 { int f0; S2 *f4; int f8; };
struct S11 { int unk0; S13 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S12 { S8 *fn_0047df10(int); };
struct S13 { int f0; int f4; int f8; };
extern int g_00541bd8;
extern int g_00541d9c;
extern S12 *g_005d24d0;
extern S4 *g_005d2fa0;
int fn_004011e0(int, int);
S5 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00444870(S7 *, int, S2 *, int, int, int);
int fn_0047e390(S9 *, int, S2 *);
int __stdcall fn_004c09f0(int, int);
S2 *fn_005272b0(int);
S2 *fn_00527626(void);
int fn_0052762c(void);

S2 *S3::fn_004bff60(void)
{
    S4 *v0;
    S5 *v2;
    S5 *v3;
    S5 *v4;
    S5 *v5;
    S4 *v6;
    S6 *v7;
    S7 *v8;
    int v9;
    S5 *v10;
    int v11;
    S4 *v12;
    S6 *v13;
    S7 *v14;
    int v16;
    S4 *v18;
    S6 *v19;
    S7 *v20;
    S4 *v21;
    S6 *v22;
    S7 *v23;
    int v24;
    S5 *v25;
    int v26;
    S4 *v27;
    S6 *v28;
    S7 *v29;
    S4 *v30;
    S6 *v31;
    S7 *v32;
    S4 *v33;
    S6 *v34;
    S7 *v35;
    int v36;
    int v37;
    int v38;
    int v39;
    S5 *v40;
    S8 *v41;
    S9 *v43;
    S5 *v44;
    S8 *v45;
    S9 *v47;
    S5 *v48;
    S8 *v49;
    S2 *v50;
    S9 *v51;
    S2 *v52;
    S10 loc44;
    S11 loc32;

    if (g_005d2fa0->f474 == 1) {
        v0 = g_005d2fa0;
    } else {
        this->fn_004c0810();
        v0 = g_005d2fa0;
    }
    if (v0->f1b8) {
        v52 = (S2 *)((class CGame *)v0)->IsPlayerHost();
    } else {
        v52 = (S2 *)1;
    }
    if (!v52) {
    } else {
        loc44.f0 = 0;
        loc44.f4 = (S2 *)1;
        loc44.f8 = 2;
        fn_0052762c();
        loc32.f1c = 0;
        fn_00402750(3, &loc32);
        if (g_005d2fa0->f1b8 == 0) {
            v2 = fn_00401aa0(((int *)&loc44)[loc32.f4->f0]);
            fn_00444870(g_005d2fa0->f330->f200, v2->f1c, v2->f20, v2->f30, 0, 0);
        }
        v3 = fn_00401aa0(((int *)&loc44)[loc32.f4->f4]);
        fn_00444870(g_005d2fa0->f330->f204, v3->f1c, v3->f20, v3->f30, 0, 0);
        v4 = fn_00401aa0(((int *)&loc44)[loc32.f4->f8]);
        fn_00444870(g_005d2fa0->f330->f208, v4->f1c, v4->f20, v4->f30, 0, 0);
        if (g_005d2fa0->f474 == 1) {
            goto L004c074b;
        }
        loc44.f0 = 0xf;
        loc44.f4 = (S2 *)0x10;
        loc44.f8 = 0x11;
        fn_00402750(3, &loc32);
        v5 = fn_00401aa0(((int *)&loc44)[loc32.f4->f0]);
        v6 = g_005d2fa0;
        v7 = v6->f330;
        v8 = v7->f20c;
        v8->f3c = this->f3ec;
        v8->f44 = 3;
        v9 = fn_00444870(v8, v5->f1c, v5->f20, v5->f30, 0x83, 0);
        v8->fn_005219a0(1, 0);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f41c])->fn_004e55b0(v9);
        this->f434 = v8;
        v10 = fn_00401aa0(9);
        v11 = v10->f1c;
        v12 = g_005d2fa0;
        v13 = v12->f330;
        loc44.f4 = v10->f20;
        v14 = v13->f1b8;
        v14->f3c = this->f3f0;
        v14->f44 = 3;
        v50 = (S2 *)((int)v10->f20 - 0x14);
        v16 = fn_00444870(v14, v11, (S2 *)((int)v10->f20 - 0x14), 4, 0x6e, 0);
        v14->fn_005219a0(1, 0);
        v14->fn_005219a0(5, 0);
        v14->fn_005219a0(0xb, 0);
        v14->fn_005219a0(0xe, 0);
        v14->fn_005219a0(0x24, 0);
        fn_004011e0(v16, 0x24);
        ((class CDataObject *)v14)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v16);
        v18 = g_005d2fa0;
        v19 = v18->f330;
        v20 = v19->f1bc;
        v20->f3c = this->f3f0;
        v20->f44 = 1;
        v16 = fn_00444870(v20, v11 - 0x14, loc44.f4, 4, 0x6f, 0);
        v20->fn_005219a0(1, 0);
        v20->fn_005219a0(5, 0);
        v20->fn_005219a0(0xf, 0);
        v20->fn_005219a0(0xe, 0);
        v20->fn_005219a0(0x24, 0);
        fn_004011e0(v16, 0x24);
        ((class CDataObject *)v20)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v16);
        v21 = g_005d2fa0;
        v22 = v21->f330;
        v23 = v22->f1c0;
        v23->f3c = this->f3f0;
        v23->f44 = 2;
        v24 = fn_00444870(v23, v11 + 0x14, v50, 4, 0x70, 0);
        v23->fn_005219a0(1, 0);
        v23->fn_005219a0(5, 0);
        v23->fn_005219a0(0xe, 0);
        v23->fn_005219a0(0x24, 0);
        fn_004011e0(v24, 0x24);
        ((class CDataObject *)v23)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f420])->fn_004e55b0(v24);
        v25 = fn_00401aa0(0xa);
        v26 = v25->f1c;
        v27 = g_005d2fa0;
        v28 = v27->f330;
        loc44.f4 = v25->f20;
        v29 = v28->f1c4;
        v29->f3c = this->f3f4;
        v29->f44 = 3;
        v50 = (S2 *)((int)v25->f20 - 0x14);
        v16 = fn_00444870(v29, v26, (S2 *)((int)v25->f20 - 0x14), 4, 0x71, 0);
        v29->fn_005219a0(1, 0);
        v29->fn_005219a0(5, 0);
        v29->fn_005219a0(0xb, 0);
        v29->fn_005219a0(0xe, 0);
        v29->fn_005219a0(0x24, 0);
        fn_004011e0(v16, 0x24);
        ((class CDataObject *)v29)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v16);
        v30 = g_005d2fa0;
        v31 = v30->f330;
        v32 = v31->f1c8;
        v32->f3c = this->f3f4;
        v32->f44 = 1;
        v16 = fn_00444870(v32, v26 - 0x14, loc44.f4, 4, 0x72, 0);
        v32->fn_005219a0(1, 0);
        v32->fn_005219a0(5, 0);
        v32->fn_005219a0(0xf, 0);
        v32->fn_005219a0(0xe, 0);
        v32->fn_005219a0(0x24, 0);
        fn_004011e0(v16, 0x24);
        ((class CDataObject *)v32)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v16);
        v33 = g_005d2fa0;
        v34 = v33->f330;
        v35 = v34->f1cc;
        v35->f3c = this->f3f4;
        v35->f44 = 2;
        v36 = fn_00444870(v35, v26 + 0x14, v50, 4, 0x73, 0);
        v35->fn_005219a0(1, 0);
        v35->fn_005219a0(5, 0);
        v35->fn_005219a0(0xe, 0);
        v35->fn_005219a0(0x24, 0);
        fn_004011e0(v36, 0x24);
        ((class CDataObject *)v35)->SetProperty(0x45, (unsigned char)1);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f424])->fn_004e55b0(v36);
        v37 = fn_004c09f0(0xb, this->f428);
        this->f3f8 = v37;
        this->f410 = ((int *)g_005d2fa0->f3d0)[v37];
        v38 = fn_004c09f0(0xc, this->f420);
        this->f3fc = v38;
        this->f414 = ((int *)g_005d2fa0->f3d0)[v38];
        if (g_005d2fa0->f1b8 == 0) {
            v39 = fn_004c09f0(0xe, this->f424);
            this->f400 = v39;
            this->f418 = ((int *)g_005d2fa0->f3d0)[v39];
        }
        v40 = fn_00401aa0(0x1c);
        v41 = g_005d24d0->fn_0047df10(2);
        v50 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 1;
        if (!v50) {
            goto L004c062a;
        }
        v43 = v50->fn_0047d6d0();
        goto L004c062c;
L004c062a:
        v43 = 0;
L004c062c:
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v43);
        v43->f3c = v41->f3c;
        ((class CDataObject *)v43)->TransferProperties((class CDataObject *)v41);
        fn_0047e390(v43, v40->f1c, v40->f20);
        v44 = fn_00401aa0(0x1b);
        v45 = g_005d24d0->fn_0047df10(4);
        v50 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 2;
        if (v50) {
            v47 = v50->fn_0047d6d0();
        } else {
            v47 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v47);
        v47->f3c = v45->f3c;
        ((class CDataObject *)v47)->TransferProperties((class CDataObject *)v45);
        fn_0047e390(v47, v44->f1c, v44->f20);
        v48 = fn_00401aa0(0x1d);
        v49 = g_005d24d0->fn_0047df10(0);
        v50 = fn_005272b0(0x44);
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 3;
        if (v50) {
            v51 = v50->fn_0047d6d0();
        } else {
            v51 = 0;
        }
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 0;
        ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v51);
        v51->f3c = v49->f3c;
        ((class CDataObject *)v51)->TransferProperties((class CDataObject *)v49);
        fn_0047e390(v51, v48->f1c, v48->f20);
L004c074b:
        loc32.f1c = -1;
        v52 = fn_00527626();
    }
    return v52;
}
