// 0x004ca2a0 OPEN flags=/O2 /GX size=2112
// OPEN: DIFFERENT size differs: the object's function "?fn_004ca2a0@S1@@QAEPAUS2@@XZ" is 2032 bytes, declared 2112; DISTANCE order=177 size=80 slots=0 regs_local=48 regs_eval=103 bytes=1487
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
class CDataObjectSet;
class __declspec(dllimport) CDataObject { public: void TransferProperties(class CDataObject *); };
class __declspec(dllimport) CDataObjectSet { public: void AddObject(class CDataObject *); };
struct S1 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[48]; S8 *f3f8; int unk3fc; int unk400; int f404; int f408; S2 *fn_004ca2a0(void); int fn_004caae0(int, int, int); int fn_0050d870(int, int, int); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[101]; S7 *f350; int unk354[68]; S14 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0[15]; int f3c; };
struct S5 { S6 *fn_0047d3c0(void); S6 *fn_0047d6d0(void); };
struct S6 { int unk0[15]; int f3c; };
struct S7 { int unk0[49]; S8 *fc4; S8 *fc8; S8 *fcc; S8 *fd0; S8 *fd4; S8 *fd8; S8 *fdc; S8 *fe0; S8 *fe4; S8 *fe8; S8 *fec; S8 *ff0; };
struct S8 { int fn_005219a0(int, int); };
struct S9 { int f0; int f4; };
struct S10 { int f0; int f4; int f8; };
struct S11 { int unk0; S15 *f4; int unk8; int unkc; int unk10; };
struct S12 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int unk34; S6 *f38; };
struct S13 { S4 *fn_0047df10(int); };
struct S14 { int f0; };
struct S15 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
extern S13 *g_005d24d0;
extern S2 *g_005d2fa0;
S3 *fn_00401aa0(int);
int fn_00402750(int, S11 *);
int fn_00440420(S3 *, int, int, int, int);
int fn_00444870(S8 *, int, int, int, int, int);
int fn_0047e390(S6 *, int, int);
int fn_0050e9a0(void);
int fn_00510390(void);
S5 *fn_005272b0(int);
S2 *fn_00527626(void);
int fn_0052762c(void);

S2 *S1::fn_004ca2a0(void)
{
    S3 *v1;
    S4 *v2;
    S6 *v5;
    S3 *v6;
    S4 *v7;
    S6 *v9;
    S3 *v10;
    S4 *v11;
    S6 *v13;
    S3 *v14;
    S4 *v15;
    S5 *v16;
    S6 *v17;
    S3 *v18;
    S3 *v19;
    S3 *v20;
    S3 *v21;
    S3 *v22;
    S2 *v23;
    S7 *v24;
    S8 *v25;
    S3 *v26;
    S3 *v27;
    S3 *v28;
    S3 *v29;
    S3 *v30;
    S3 *v31;
    S3 *v32;
    S2 *v33;
    S9 loc100;
    S10 loc92;
    S11 loc80;
    S12 loc60;

    v33 = g_005d2fa0;
    if (v33->f1b8) {
        if (!this->f408) {
            goto L004caacd;
        }
    }
    loc60.f0 = 0x25;
    loc60.f4 = 0x26;
    loc60.f8 = 0x27;
    loc60.fc = 0x28;
    loc60.f10 = 0x29;
    loc60.f14 = 0x2a;
    loc60.f18 = 0x2b;
    loc60.f1c = 0x2c;
    loc60.f20 = 0x2d;
    loc60.f24 = 0x2e;
    loc60.f28 = 0x2f;
    loc60.f2c = 0x30;
    loc100.f0 = 0x38;
    loc100.f4 = 0x39;
    loc92.f0 = 0x37;
    loc92.f4 = 0x3a;
    loc92.f8 = 0x3c;
    fn_0052762c();
    loc60.f38 = 0;
    v1 = fn_00401aa0(0x3b);
    v2 = g_005d24d0->fn_0047df10(0x21);
    v16 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 1;
    if (!v16) {
        v5 = 0;
    } else {
        v5 = v16->fn_0047d3c0();
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v5);
    v5->f3c = v2->f3c;
    ((class CDataObject *)v5)->TransferProperties((class CDataObject *)v2);
    fn_0047e390(v5, v1->f1c, v1->f20);
    fn_00402750(2, &loc80);
    v6 = fn_00401aa0(((int *)&loc100)[loc80.f4->f0]);
    v7 = g_005d24d0->fn_0047df10(5);
    v16 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 2;
    if (v16) {
        v9 = v16->fn_0047d6d0();
    } else {
        v9 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v9);
    v9->f3c = v7->f3c;
    ((class CDataObject *)v9)->TransferProperties((class CDataObject *)v7);
    fn_0047e390(v9, v6->f1c, v6->f20);
    fn_00402750(3, &loc80);
    v10 = fn_00401aa0(((int *)&loc92)[loc80.f4->f0]);
    v11 = g_005d24d0->fn_0047df10(6);
    v16 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 3;
    if (v16) {
        v13 = v16->fn_0047d6d0();
    } else {
        v13 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v13);
    v13->f3c = v11->f3c;
    ((class CDataObject *)v13)->TransferProperties((class CDataObject *)v11);
    fn_0047e390(v13, v10->f1c, v10->f20);
    v14 = fn_00401aa0(((int *)&loc92)[loc80.f4->f4]);
    v15 = g_005d24d0->fn_0047df10(5);
    v16 = fn_005272b0(0x44);
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 4;
    if (v16) {
        v17 = v16->fn_0047d6d0();
    } else {
        v17 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(char *)((char *)&loc60 + 56) = 0;
    ((class CDataObjectSet *)((int)g_005d2fa0 + 0x3ac))->AddObject((class CDataObject *)v17);
    v17->f3c = v15->f3c;
    ((class CDataObject *)v17)->TransferProperties((class CDataObject *)v15);
    fn_0047e390(v17, v14->f1c, v14->f20);
    fn_00402750(0xc, &loc80);
    v18 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
    fn_00444870(g_005d2fa0->f350->fc4, v18->f1c, v18->f20, v18->f30, 0, 0);
    g_005d2fa0->f350->fc4->fn_005219a0(2, 1);
    v19 = fn_00401aa0(((int *)&loc60)[loc80.f4->f4]);
    fn_00444870(g_005d2fa0->f350->fc8, v19->f1c, v19->f20, v19->f30, 0, 0);
    g_005d2fa0->f350->fc8->fn_005219a0(1, 1);
    v20 = fn_00401aa0(((int *)&loc60)[loc80.f4->f8]);
    fn_00444870(g_005d2fa0->f350->fcc, v20->f1c, v20->f20, v20->f30, 0, 0);
    g_005d2fa0->f350->fcc->fn_005219a0(1, 1);
    v21 = fn_00401aa0(((int *)&loc60)[loc80.f4->fc]);
    fn_00444870(g_005d2fa0->f350->fd0, v21->f1c, v21->f20, v21->f30, 0, 0);
    g_005d2fa0->f350->fd0->fn_005219a0(1, 1);
    v22 = fn_00401aa0(((int *)&loc60)[loc80.f4->f10]);
    fn_00444870(g_005d2fa0->f350->fd4, v22->f1c, v22->f20, v22->f30, 0, 0);
    v23 = g_005d2fa0;
    v24 = v23->f350;
    v25 = v24->fd4;
    v25->fn_005219a0(1, 1);
    this->f3f8 = v25;
    v26 = fn_00401aa0(((int *)&loc60)[loc80.f4->f14]);
    fn_00444870(g_005d2fa0->f350->fd8, v26->f1c, v26->f20, v26->f30, 0, 0);
    g_005d2fa0->f350->fd8->fn_005219a0(5, 1);
    v27 = fn_00401aa0(((int *)&loc60)[loc80.f4->f18]);
    fn_00444870(g_005d2fa0->f350->fdc, v27->f1c, v27->f20, v27->f30, 0, 0);
    g_005d2fa0->f350->fdc->fn_005219a0(2, 1);
    v28 = fn_00401aa0(((int *)&loc60)[loc80.f4->f1c]);
    fn_00444870(g_005d2fa0->f350->fe0, v28->f1c, v28->f20, v28->f30, 0, 0);
    g_005d2fa0->f350->fe0->fn_005219a0(6, 1);
    v29 = fn_00401aa0(((int *)&loc60)[loc80.f4->f20]);
    fn_00444870(g_005d2fa0->f350->fe4, v29->f1c, v29->f20, v29->f30, 0, 0);
    g_005d2fa0->f350->fe4->fn_005219a0(1, 1);
    v30 = fn_00401aa0(((int *)&loc60)[loc80.f4->f24]);
    fn_00444870(g_005d2fa0->f350->fe8, v30->f1c, v30->f20, v30->f30, 0, 0);
    g_005d2fa0->f350->fe8->fn_005219a0(5, 1);
    v31 = fn_00401aa0(((int *)&loc60)[loc80.f4->f28]);
    fn_00444870(g_005d2fa0->f350->fec, v31->f1c, v31->f20, v31->f30, 0, 0);
    g_005d2fa0->f350->fec->fn_005219a0(1, 1);
    v32 = fn_00401aa0(((int *)&loc60)[loc80.f4->f2c]);
    fn_00444870(g_005d2fa0->f350->ff0, v32->f1c, v32->f20, v32->f30, 0, 0);
    g_005d2fa0->f350->ff0->fn_005219a0(1, 1);
    if (g_005d2fa0->f474 == 1) {
        this->f404 = fn_00440420(fn_00401aa0(0x7d), 0xe, 1, 0, 0);
        fn_00510390();
    } else {
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0050d870(2, 1, this->f330);
        this->fn_004caae0(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f330, 2, g_005d2fa0->f464->f0);
        this->fn_004caae0(this->f334, 6, g_005d2fa0->f464->f0);
    }
    loc60.f38 = (S6 *)-1;
    v33 = fn_00527626();
L004caacd:
    return v33;
}
